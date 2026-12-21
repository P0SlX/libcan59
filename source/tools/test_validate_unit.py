#!/usr/bin/env python3
"""Check shard accounting and scheduling without running ARM harnesses."""

import copy
import hashlib
import importlib.util
import json
from pathlib import Path
import tempfile
import unittest
from unittest import mock

TOOLS = Path(__file__).resolve().parent
VALIDATION_SCRIPT = TOOLS / "validate.py"
SINGLETON = "tools/test_singleton_profiles_arm.py"
COMPARISONS = 491 * 65536 * 3


class ShardAggregationTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="can59-shards-")
        self.addCleanup(self.temporary.cleanup)
        self.root = Path(self.temporary.name)
        (self.root / "tools").mkdir()
        (self.root / "reports").mkdir()
        script = self.root / "tools/validate.py"
        script.write_text(VALIDATION_SCRIPT.read_text())
        spec = importlib.util.spec_from_file_location(
            "validate_fixture", VALIDATION_SCRIPT
        )
        self.runner = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(self.runner)
        self.runner.ROOT = self.root
        self.runner.__file__ = str(script)
        self.matcher = mock.patch.object(
            self.runner,
            "matches",
            side_effect=lambda report, _: (
                report.get("returncode") == 0 and report.get("current", True)
            ),
        ).start()
        self.addCleanup(mock.patch.stopall)
        self.count = 8
        self.paths = []
        for index in range(self.count):
            selected = len(range(index, 491, self.count))
            report = {
                "executed_test": SINGLETON,
                "functions": 491,
                "shard_count": self.count,
                "shard_index": index,
                "selected_functions": selected,
                "trials_per_function": 65536,
                "start_case": 0,
                "debug_address": None,
                "repeats": 3,
                "comparisons": selected * 65536 * 3,
                "returncode": 0,
                "stdout": "PASS fixture\n",
                "stderr": "",
                "source_sha256": {
                    "abi/singleton_profiles.cpp": "source-hash",
                    SINGLETON: "harness-hash",
                },
            }
            path = self.root / (
                f"reports/arm-singleton-profiles-differential-shard-{index}-of-{self.count}.json"
            )
            path.write_text(json.dumps(report))
            self.paths.append(path)
        self.output = self.root / "reports/arm-singleton-profiles-differential.json"

    def replace_field(self, field, value, *, index=1):
        path = self.paths[index]
        report = json.loads(path.read_text())
        report[field] = value
        path.write_text(json.dumps(report))

    def assert_rejected(self):
        with self.assertRaises((ValueError, OSError)):
            self.runner.aggregate_singleton_shards(self.count)
        self.assertFalse(self.output.exists())

    def test_exact_full_domain_and_all_input_bindings(self):
        self.runner.aggregate_singleton_shards(self.count)
        aggregate = json.loads(self.output.read_text())
        self.assertEqual(COMPARISONS, 96534528)
        self.assertEqual(aggregate["comparisons"], COMPARISONS)
        self.assertEqual(aggregate["selected_functions"], 491)
        self.assertEqual(aggregate["shards"], 8)
        self.assertNotIn("shard_index", aggregate)
        self.assertNotIn("shard_count", aggregate)
        self.assertEqual(
            aggregate["aggregated_reports"],
            [str(path.relative_to(self.root)) for path in self.paths],
        )
        expected_hashes = {
            "abi/singleton_profiles.cpp": "source-hash",
            SINGLETON: "harness-hash",
        }
        for path in [*self.paths, self.root / "tools/validate.py"]:
            expected_hashes[str(path.relative_to(self.root))] = hashlib.sha256(
                path.read_bytes()
            ).hexdigest()
        self.assertEqual(aggregate["source_sha256"], expected_hashes)
        self.assertEqual(self.matcher.call_count, 8)
        self.assertTrue(
            all(call.args[1] == SINGLETON for call in self.matcher.call_args_list)
        )

    def test_missing_shard_is_rejected(self):
        self.paths[3].unlink()
        self.assert_rejected()

    def test_duplicate_index_is_rejected(self):
        self.replace_field("shard_index", 0)
        self.assert_rejected()

    def test_wrong_shard_count_is_rejected(self):
        self.replace_field("shard_count", 4)
        self.assert_rejected()

    def test_truncated_domains_and_inconsistent_totals_are_rejected(self):
        original = self.paths[1].read_text()
        for field, value in (
            ("functions", 490),
            ("selected_functions", 61),
            ("trials_per_function", 65535),
            ("start_case", 1),
            ("repeats", 2),
            ("comparisons", 1),
        ):
            with self.subTest(field=field):
                self.paths[1].write_text(original)
                self.replace_field(field, value)
                self.assert_rejected()

    def test_debug_report_is_rejected(self):
        self.replace_field("debug_address", "0x1000")
        self.assert_rejected()

    def test_mismatched_source_hashes_are_rejected(self):
        self.replace_field("source_sha256", {"abi/singleton_profiles.cpp": "other"})
        self.assert_rejected()

    def test_failed_or_stale_report_is_rejected(self):
        original = self.paths[1].read_text()
        for field, value in (("returncode", 1), ("current", False)):
            with self.subTest(field=field):
                self.paths[1].write_text(original)
                self.replace_field(field, value)
                self.assert_rejected()

    def test_truncated_json_is_rejected(self):
        self.paths[1].write_text('{"returncode":')
        self.assert_rejected()

    def test_invalid_shard_keeps_existing_aggregate_untouched(self):
        self.output.write_text("old aggregate fixture\n")
        self.replace_field("shard_index", 0)
        with self.assertRaises(ValueError):
            self.runner.aggregate_singleton_shards(self.count)
        self.assertEqual(self.output.read_text(), "old aggregate fixture\n")

    def test_scheduler_assigns_distinct_full_domain_environments(self):
        for name in ("test_singleton_profiles_arm.py", "test_other_arm.py"):
            (self.root / "tools" / name).write_text("# fixture\n")
        calls = []

        class Process:
            def __init__(self, command, **kwargs):
                calls.append((command, copy.deepcopy(kwargs.get("env"))))

            def wait(self, timeout):
                return 0

        with (
            mock.patch.object(self.runner.subprocess, "Popen", Process),
            mock.patch.object(
                self.runner.sys,
                "argv",
                ["validate.py", "--jobs", "12", "--singleton-shards", "8"],
            ),
            mock.patch("builtins.print"),
        ):
            self.assertEqual(self.runner.main(), 0)
        shard_calls = [
            (command, environment)
            for command, environment in calls
            if command[-1] == str(self.root / SINGLETON)
        ]
        self.assertEqual(len(shard_calls), 8)
        self.assertEqual(
            {env["SINGLETON_PROFILE_SHARD_INDEX"] for _, env in shard_calls},
            {str(index) for index in range(8)},
        )
        for _, environment in shard_calls:
            for key, value in {
                "SINGLETON_PROFILE_SHARD_COUNT": "8",
                "SINGLETON_PROFILE_CASES": "65536",
                "SINGLETON_PROFILE_START": "0",
                "SINGLETON_PROFILE_ADDR": "0",
            }.items():
                self.assertEqual(environment[key], value)
        self.assertEqual(
            [command[0] for command, _ in calls[:3]], ["cmake", "cmake", "ctest"]
        )
        self.assertTrue(
            all(
                environment is None
                for command, environment in calls
                if command[-1] != str(self.root / SINGLETON)
            )
        )
        report = json.loads((self.root / "reports/validation.json").read_text())
        self.assertTrue(report["ok"])
        self.assertTrue(report["complete"])
        self.assertEqual(len(report["checks"]), 17)
        self.assertEqual(report["singleton_shards"], 8)

    def test_incomplete_coverage_fails_the_validation_run(self):
        calls = []

        class Process:
            def __init__(self, command, **kwargs):
                self.command = command
                calls.append(command)

            def wait(self, timeout):
                return int("--require-complete" in self.command)

        with (
            mock.patch.object(self.runner.subprocess, "Popen", Process),
            mock.patch.object(self.runner.sys, "argv", ["validate.py"]),
            mock.patch("builtins.print"),
        ):
            self.assertEqual(self.runner.main(), 1)
        self.assertEqual(
            calls[-1],
            [
                self.runner.sys.executable,
                str(self.root / "tools/source_status.py"),
                "--require-complete",
            ],
        )
        report = json.loads((self.root / "reports/validation.json").read_text())
        self.assertTrue(report["complete"])
        self.assertFalse(report["ok"])
        self.assertEqual(report["checks"][-1]["check"], "source-status")
        self.assertEqual(report["checks"][-1]["returncode"], 1)

    def run_with_reuse(self):
        for name in ("test_singleton_profiles_arm.py", "test_other_arm.py"):
            (self.root / "tools" / name).write_text("# fixture\n")

        class Process:
            def __init__(self, command, **kwargs):
                pass

            def wait(self, timeout):
                return 0

        with (
            mock.patch.object(self.runner.subprocess, "Popen", Process),
            mock.patch.object(
                self.runner.sys,
                "argv",
                ["validate.py", "--jobs", "1", "--reuse-valid-evidence"],
            ),
            mock.patch("builtins.print"),
        ):
            self.assertEqual(self.runner.main(), 0)
        report = json.loads((self.root / "reports/validation.json").read_text())
        self.assertTrue(report["ok"])
        self.assertTrue(report["complete"])
        harnesses = [
            row for row in report["checks"] if row["check"].startswith("test_")
        ]
        self.assertEqual(len(harnesses), 2)
        self.assertTrue(all(row["execution"] == "fresh" for row in harnesses))

    def test_reuse_ignores_truncated_json_and_runs_fresh_checks(self):
        path = self.root / "reports/arm-invalid-differential.json"
        path.write_text('{"returncode":')
        self.run_with_reuse()

    def test_reuse_ignores_unreadable_report_and_runs_fresh_checks(self):
        path = self.root / "reports/arm-invalid-differential.json"
        path.write_text("{}")
        read_text = Path.read_text

        def read_candidate(candidate, *args, **kwargs):
            if candidate == path:
                raise OSError("Report disappeared while checking cached evidence")
            return read_text(candidate, *args, **kwargs)

        with mock.patch.object(Path, "read_text", read_candidate):
            self.run_with_reuse()

    def test_reuse_ignores_invalid_report_and_hash_container_types(self):
        path = self.root / "reports/arm-invalid-differential.json"
        invalid_reports = [
            None,
            [],
            "not a report",
            {"source_sha256": None},
            {"source_sha256": []},
            {"source_sha256": 123},
            {"source_sha256": "not a hash mapping"},
        ]
        for invalid in invalid_reports:
            with self.subTest(report=invalid):
                path.write_text(json.dumps(invalid))
                self.run_with_reuse()

    def test_reuse_ignores_non_string_source_hash_keys(self):
        path = self.root / "reports/arm-invalid-differential.json"
        marker = '"invalid hash keys fixture"'
        path.write_text(marker)
        loads = json.loads

        def decode(value, *args, **kwargs):
            if value == marker:
                return {"returncode": 0, "source_sha256": {17: "hash"}}
            return loads(value, *args, **kwargs)

        with mock.patch.object(self.runner.json, "loads", decode):
            self.run_with_reuse()


if __name__ == "__main__":
    unittest.main()
