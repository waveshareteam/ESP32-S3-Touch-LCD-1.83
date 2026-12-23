"""Product-specific contracts outside the shared example builder."""

import json
import os
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
PROJECT = ROOT / "examples/esp-idf/03_esp-brookesia"
CMAKE = PROJECT / "components/apps/CMakeLists.txt"
TEMPLATE = Path(os.environ.get("TEMPLATE_DIR", ROOT / ".ci-template"))


class BrookesiaCmakeContractTests(unittest.TestCase):
    def test_mixed_language_warning_suppressions_are_c_scoped(self) -> None:
        cmake = CMAKE.read_text(encoding="utf-8")

        self.assertIn("file(GLOB_RECURSE APPS_C_SRCS", cmake)
        self.assertIn("file(GLOB_RECURSE APPS_CPP_SRCS", cmake)
        self.assertIn(
            "$<$<COMPILE_LANGUAGE:C>:-Wno-incompatible-pointer-types>", cmake
        )
        self.assertIn("$<$<COMPILE_LANGUAGE:C>:-Wno-int-conversion>", cmake)
        self.assertIn("        -Wno-format", cmake)
        self.assertNotRegex(
            cmake, r"(?m)^\s+-Wno-incompatible-pointer-types\s*$"
        )
        self.assertNotRegex(cmake, r"(?m)^\s+-Wno-int-conversion\s*$")

    def test_component_change_routes_only_its_idf_project(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            changes = Path(tmp) / "changes.txt"
            changes.write_text(f"M\t{CMAKE.relative_to(ROOT).as_posix()}\n")
            result = subprocess.run(
                [sys.executable, TEMPLATE / "ci/classify_changes.py", "--repo", ROOT,
                 "--product", ROOT / ".github/product.json", "--changed-files-from", changes],
                text=True, stdout=subprocess.PIPE, check=True,
            )
        report = json.loads(result.stdout)
        self.assertEqual("selected", report["esp_idf"]["mode"])
        self.assertEqual([PROJECT.relative_to(ROOT).as_posix()], report["esp_idf"]["selectors"])
        self.assertEqual("none", report["arduino"]["mode"])

    def test_phone_apps_and_audio_are_included(self) -> None:
        source = (PROJECT / "main/main.cpp").read_text(encoding="utf-8")
        for app in ("calculator", "music_player", "drawpanel", "app_simple_conf", "app_squareline"):
            self.assertIn(f"phone->installApp({app})", source)
        self.assertIn("LV_EVENT_INVALIDATE_AREA", source)
        self.assertIn("spiffs_create_partition_image", (PROJECT / "main/CMakeLists.txt").read_text())
        self.assertTrue(any((PROJECT / "spiffs/music").glob("*.mp3")))
