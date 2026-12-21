#!/usr/bin/env python3
"""Exercise evidence freshness using temporary inputs, without ARM or hardware."""

import copy
import importlib.util
import os
from pathlib import Path
import tempfile
import unittest

TOOLS = Path(__file__).resolve().parent


def load_tool(name):
    spec = importlib.util.spec_from_file_location(name, TOOLS / f"{name}.py")
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


class TemporaryCheckout(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="can59-provenance-")
        self.addCleanup(self.temporary.cleanup)
        self.root = Path(self.temporary.name) / "source"
        self.root.mkdir()

    def write(self, path, content):
        target = self.root / path
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_text(content)
        return target


class DifferentialProvenanceTests(TemporaryCheckout):
    def setUp(self):
        super().setUp()
        self.provenance = load_tool("test_provenance")
        self.provenance.ROOT = self.root
        for path, content in {
            "../libcan59.so": "reference ELF fixture",
            "../reverse-engineering/scripts/inventory.py": "VERSION = 1\n",
            "../reverse-engineering/recovered/index.json": '[{"addr": "0x10"}]\n',
            "tests/support/legacy_symbols.hpp": "#define old_name new_name\n",
            "tools/toolchain.py": 'VERSION = "fixture"\n',
            "tools/test_provenance.py": (TOOLS / "test_provenance.py").read_text(),
            "abi/component.cpp": '#include "can59/config.hpp"\nint value = 1;\n',
            "include/can59/config.hpp": '#include "detail.hpp"\n',
            "include/can59/detail.hpp": "constexpr int detail = 1;\n",
            "reports/manifest.json": '{"cases": 12}\n',
            "reports/helper.json": '{"count": 3}\n',
            "reports/generated.json": "generated output\n",
            "tools/fixture_helper.py": "import nested_helper\n",
            "tools/nested_helper.py": 'TABLE = (ROOT / "reports" / "helper.json").read_text()\n',
            "tools/harness.py": (
                "from test_provenance import source_hashes\n"
                "from fixture_helper import fixture\n"
                'TABLE = (ROOT / "reports" / "manifest.json").read_text()\n'
                '(ROOT / "reports/generated.json").write_text("result")\n'
                '(ROOT / "build/reference.S").write_text("assembly")\n'
            ),
        }.items():
            self.write(path, content)

    def evidence(self):
        namespace = {
            "__file__": str(self.root / "tools/harness.py"),
            "source_hashes": self.provenance.source_hashes,
        }
        exec(
            "def capture():\n    return source_hashes('abi/component.cpp')\n",
            namespace,
        )
        return {"returncode": 0, "source_sha256": namespace["capture"]()}

    def matches(self, report):
        return self.provenance.matches(report, "tools/harness.py")

    def test_transitive_inputs_are_recorded_and_outputs_are_excluded(self):
        report = self.evidence()
        hashes = report["source_sha256"]
        expected = {
            "abi/component.cpp",
            "include/can59/config.hpp",
            "include/can59/detail.hpp",
            "tools/fixture_helper.py",
            "tools/nested_helper.py",
            "tools/harness.py",
            "reports/manifest.json",
            "reports/helper.json",
        } | self.provenance.COMMON_INPUTS
        self.assertEqual(expected, hashes.keys())
        self.assertTrue(self.matches(report))
        self.write("reports/generated.json", "a new generated result\n")
        self.assertTrue(self.matches(report))

    def test_changed_inputs_are_rejected_after_cache_warmup(self):
        for path in sorted(self.evidence()["source_sha256"]):
            with self.subTest(path=path):
                report = self.evidence()
                self.assertTrue(self.matches(report))
                target = self.root / path
                original = target.read_text()
                target.write_text(original + "\n")
                self.assertFalse(self.matches(report))
                target.write_text(original)

    def test_same_size_edit_with_restored_mtime_is_rejected(self):
        report = self.evidence()
        self.assertTrue(self.matches(report))
        target = self.root / "reports/manifest.json"
        before = target.stat()
        target.write_text('{"cases": 13}\n')
        os.utime(target, ns=(before.st_atime_ns, before.st_mtime_ns))
        self.assertEqual(before.st_size, target.stat().st_size)
        self.assertFalse(self.matches(report))

    def test_nested_include_graph_refreshes_in_the_same_process(self):
        self.evidence()
        self.write("include/can59/extra.hpp", "constexpr int extra = 2;\n")
        self.write("include/can59/detail.hpp", '#include "extra.hpp"\n')
        self.assertIn("include/can59/extra.hpp", self.evidence()["source_sha256"])

    def test_new_local_header_invalidates_a_previously_missing_candidate(self):
        report = self.evidence()
        self.assertTrue(self.matches(report))
        self.write("abi/can59/config.hpp", "constexpr int replacement = 2;\n")
        updated = self.evidence()["source_sha256"]
        self.assertIn("abi/can59/config.hpp", updated)
        self.assertNotIn("include/can59/config.hpp", updated)
        self.assertFalse(self.matches(report))
        self.assertFalse(self.provenance.matches(report, "abi/component.cpp"))

    def test_helper_graph_refreshes_in_the_same_process(self):
        self.evidence()
        self.write("tools/another_helper.py", "VALUE = 2\n")
        self.write("tools/nested_helper.py", "import another_helper\n")
        self.assertIn("tools/another_helper.py", self.evidence()["source_sha256"])

    def test_deleted_input_is_rejected(self):
        report = self.evidence()
        self.assertTrue(self.matches(report))
        (self.root / "include/can59/detail.hpp").unlink()
        self.assertFalse(self.matches(report))

    def test_legacy_reports_missing_any_common_input_are_rejected(self):
        report = self.evidence()
        for path in self.provenance.COMMON_INPUTS:
            with self.subTest(path=path):
                old = copy.deepcopy(report)
                del old["source_sha256"][path]
                self.assertFalse(self.matches(old))

    def test_failed_harness_is_not_reusable(self):
        report = self.evidence()
        report["returncode"] = 1
        self.assertFalse(self.matches(report))


class ReleaseAuditFreshnessTests(TemporaryCheckout):
    def setUp(self):
        super().setUp()
        self.audit = load_tool("audit_release")
        self.audit.ROOT = self.root
        self.audit.__file__ = str(self.root / "tools/audit_release.py")
        for path, content in {
            "CMakeLists.txt": "project(fixture)\n",
            "tools/audit_release.py": (TOOLS / "audit_release.py").read_text(),
            "abi/component.cpp": "int value = 1;\n",
            "include/can59/component.hpp": "extern int value;\n",
            "cmake/Configuration.cmake": "set(VALUE 1)\n",
            "tests/source_tests.cpp": "int main() {}\n",
            "reports/external-runtime-functions.json": '{"functions": []}\n',
            "../libcan59.so": "original fixture",
            "../libts59xhw.so": "hardware fixture",
            "build/reconstructed/libcan59.so": "rebuilt fixture",
            "build/CMakeCache.txt": "BUILD=fixture\n",
        }.items():
            self.write(path, content)
        paths = {
            "original": "../libcan59.so",
            "reconstructed": "build/reconstructed/libcan59.so",
            "hardware": "../libts59xhw.so",
        }
        artifacts = list(paths.values()) + ["build/CMakeCache.txt"]
        self.report = {
            "schema_version": self.audit.SCHEMA_VERSION,
            "result": "pass",
            "inputs": paths,
            "build": {"returncode": 0, "cache": "build/CMakeCache.txt"},
            "source_sha256": self.audit.current_sources(),
            "artifact_sha256": {
                path: self.audit.sha256(self.root / path) for path in artifacts
            },
        }

    def test_unchanged_audit_is_current(self):
        self.assertTrue(self.audit.audit_is_current(self.report))

    def test_changed_sources_and_artifacts_are_rejected(self):
        paths = (
            self.report["source_sha256"].keys() | self.report["artifact_sha256"].keys()
        )
        for path in paths:
            with self.subTest(path=path):
                target = self.root / path
                original = target.read_text()
                self.assertTrue(self.audit.audit_is_current(self.report))
                target.write_text(original + "\n")
                self.assertFalse(self.audit.audit_is_current(self.report))
                target.write_text(original)

    def test_new_source_invalidates_the_audit(self):
        self.write("abi/new_component.cpp", "int added = 1;\n")
        self.assertFalse(self.audit.audit_is_current(self.report))

    def test_missing_required_artifact_hash_is_rejected(self):
        for path in self.report["artifact_sha256"]:
            with self.subTest(path=path):
                report = copy.deepcopy(self.report)
                del report["artifact_sha256"][path]
                self.assertFalse(self.audit.audit_is_current(report))

    def test_old_schema_or_failed_build_is_rejected(self):
        report = copy.deepcopy(self.report)
        report["schema_version"] -= 1
        self.assertFalse(self.audit.audit_is_current(report))
        report = copy.deepcopy(self.report)
        report["build"]["returncode"] = 1
        self.assertFalse(self.audit.audit_is_current(report))


if __name__ == "__main__":
    unittest.main()
