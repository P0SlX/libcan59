#!/usr/bin/env python3
"""Run the available checks in parallel and retain their logs and provenance."""

import argparse
from concurrent.futures import ThreadPoolExecutor, as_completed
import hashlib
import json
import os
from pathlib import Path
import signal
import subprocess
import sys
import time

from test_provenance import matches

ROOT = Path(__file__).resolve().parents[1]


def aggregate_singleton_shards(count):
    """Publish full coverage only after every disjoint shard has current evidence."""
    script = "tools/test_singleton_profiles_arm.py"
    reports = []
    paths = []
    for index in range(count):
        path = (
            ROOT
            / f"reports/arm-singleton-profiles-differential-shard-{index}-of-{count}.json"
        )
        report = json.loads(path.read_text())
        expected = (491 + count - 1 - index) // count
        if not (
            matches(report, script)
            and report.get("functions") == 491
            and report.get("shard_count") == count
            and report.get("shard_index") == index
            and report.get("selected_functions") == expected
            and report.get("trials_per_function") == 65536
            and report.get("start_case") == 0
            and report.get("debug_address") is None
            and report.get("repeats") == 3
            and report.get("comparisons") == expected * 65536 * 3
        ):
            raise ValueError(f"Incomplete or stale shard: {path.name}")
        if reports and report["source_sha256"] != reports[0]["source_sha256"]:
            raise ValueError("Shards used different input files")
        reports.append(report)
        paths.append(path)
    aggregate = dict(reports[0])
    aggregate.pop("shard_index")
    aggregate.pop("shard_count")
    aggregate.update(
        shards=count,
        selected_functions=sum(r["selected_functions"] for r in reports),
        comparisons=sum(r["comparisons"] for r in reports),
        stdout=f"PASS: all 491 profile exports across {count} disjoint shards.\n",
        stderr="",
        source_sha256=dict(reports[0]["source_sha256"]),
        aggregated_reports=[str(p.relative_to(ROOT)) for p in paths],
    )
    for path in [*paths, Path(__file__).resolve()]:
        aggregate["source_sha256"][str(path.relative_to(ROOT))] = hashlib.sha256(
            path.read_bytes()
        ).hexdigest()
    target = ROOT / "reports/arm-singleton-profiles-differential.json"
    target.write_text(json.dumps(aggregate, indent=2) + "\n")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--singleton-shards",
        type=int,
        default=1,
        help="Split the 491-profile harness into disjoint jobs (default: 1).",
    )
    parser.add_argument(
        "--jobs", type=int, default=4, help="Concurrent test harnesses (default: 4)."
    )
    parser.add_argument(
        "--timeout",
        type=int,
        default=1800,
        help="Maximum seconds per check (default: 1800).",
    )
    parser.add_argument(
        "--reuse-valid-evidence",
        action="store_true",
        help="Reuse passing differential reports only when every required input hash matches.",
    )
    args = parser.parse_args()
    if args.jobs < 1 or args.timeout < 1 or not 1 <= args.singleton_shards <= 491:
        parser.error(
            "--jobs/--timeout must be positive and --singleton-shards must be 1..491"
        )
    out = ROOT / "build-validation"
    out.mkdir(exist_ok=True)

    def run(name, command, environment=None):
        if args.reuse_valid_evidence and name.startswith("test_"):
            script_name = Path(command[-1]).name
            pattern = "arm-*-differential.json"
            if environment:
                pattern = f"arm-singleton-profiles-differential-shard-{environment['SINGLETON_PROFILE_SHARD_INDEX']}-of-{environment['SINGLETON_PROFILE_SHARD_COUNT']}.json"
            for path in sorted((ROOT / "reports").glob(pattern)):
                try:
                    report = json.loads(path.read_text())
                except (OSError, json.JSONDecodeError):
                    continue
                if not isinstance(report, dict):
                    continue
                hashes = report.get("source_sha256", {})
                if not isinstance(hashes, dict) or not all(
                    isinstance(key, str) for key in hashes
                ):
                    continue
                if (
                    report.get("executed_test", "tools/" + script_name)
                    != "tools/" + script_name
                ):
                    continue
                implementations = [
                    p
                    for p in hashes
                    if p.endswith(".cpp") and p.startswith(("abi/", "src/"))
                ]
                if (
                    implementations
                    and "tools/" + script_name in hashes
                    and matches(report, "tools/" + script_name)
                ):
                    return {
                        "check": name,
                        "returncode": 0,
                        "execution": "verified-existing",
                        "evidence": str(path.relative_to(ROOT)),
                        "verified_hashes": len(hashes),
                    }
        start = time.monotonic()
        log = out / (name + ".log")
        # A timeout also terminates compilers and QEMU children, so they cannot
        # continue writing a report after the parent check has failed.
        with log.open("w") as stream:
            try:
                process = subprocess.Popen(
                    command,
                    cwd=ROOT,
                    stdout=stream,
                    stderr=subprocess.STDOUT,
                    start_new_session=True,
                    env=dict(os.environ, **environment) if environment else None,
                )
                try:
                    code = process.wait(timeout=args.timeout)
                except subprocess.TimeoutExpired:
                    os.killpg(process.pid, signal.SIGKILL)
                    process.wait()
                    stream.write(
                        f"\nValidation timeout after {args.timeout} seconds.\n"
                    )
                    code = 124
            except OSError as error:
                stream.write(str(error) + "\n")
                code = 127
        return {
            "check": name,
            "returncode": code,
            "execution": "fresh",
            "seconds": round(time.monotonic() - start, 2),
            "log": str(log.relative_to(ROOT)),
        }

    rows = []
    report_path = ROOT / "reports/validation.json"

    def save(complete=False):
        report = {
            "ok": complete and all(row["returncode"] == 0 for row in rows),
            "complete": complete,
            "checks": rows,
            "jobs": args.jobs,
            "singleton_shards": args.singleton_shards,
            "evidence_reuse_requested": args.reuse_valid_evidence,
            "scope": "Checks available in this checkout. Differential agreement is limited to each harness's tested domain; target-device integration requires separate testing.",
        }
        report_path.write_text(json.dumps(report, indent=2) + "\n")

    def record(row):
        rows.append(row)
        print(json.dumps(row), flush=True)
        save()

    for name, command in [
        ("build-arm", ["cmake", "--build", "build-arm", "--parallel", str(args.jobs)]),
        (
            "build-host",
            ["cmake", "--build", "build-host", "--parallel", str(args.jobs)],
        ),
        ("host-tests", ["ctest", "--test-dir", "build-host", "--output-on-failure"]),
    ]:
        row = run(name, command)
        record(row)
        if row["returncode"]:
            return 1
    checks = ["check_link_coverage.py", "check_native_abi.py", "check_vtables.py"]
    checks.extend(path.name for path in sorted((ROOT / "tools").glob("test_*arm.py")))
    jobs = []
    if args.singleton_shards > 1:
        script = "test_singleton_profiles_arm.py"
        checks.remove(script)
        for index in range(args.singleton_shards):
            jobs.append(
                (
                    f"{script}-shard-{index}-of-{args.singleton_shards}",
                    [sys.executable, str(ROOT / "tools" / script)],
                    {
                        "SINGLETON_PROFILE_SHARD_COUNT": str(args.singleton_shards),
                        "SINGLETON_PROFILE_SHARD_INDEX": str(index),
                        "SINGLETON_PROFILE_CASES": "65536",
                        "SINGLETON_PROFILE_START": "0",
                        "SINGLETON_PROFILE_ADDR": "0",
                    },
                )
            )
    jobs.extend(
        (name, [sys.executable, str(ROOT / "tools" / name)], None) for name in checks
    )
    with ThreadPoolExecutor(max_workers=args.jobs) as executor:
        pending = {
            executor.submit(run, name, command, environment): name
            for name, command, environment in jobs
        }
        for future in as_completed(pending):
            record(future.result())
    if args.singleton_shards > 1:
        try:
            aggregate_singleton_shards(args.singleton_shards)
            aggregate_result = {
                "check": "test_singleton_profiles_arm.py",
                "returncode": 0,
                "execution": "aggregate-current-shards",
                "shards": args.singleton_shards,
            }
        except (OSError, ValueError, KeyError) as error:
            aggregate_result = {
                "check": "test_singleton_profiles_arm.py",
                "returncode": 1,
                "error": str(error),
            }
        record(aggregate_result)
    record(
        run(
            "source-status",
            [
                sys.executable,
                str(ROOT / "tools/source_status.py"),
                "--require-complete",
            ],
        )
    )
    save(complete=True)
    return int(any(row["returncode"] for row in rows))


if __name__ == "__main__":
    raise SystemExit(main())
