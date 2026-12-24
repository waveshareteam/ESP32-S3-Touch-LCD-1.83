"""Exercise the product selection and shared paths with the same template as CI."""

import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[2]
TEMPLATE = Path(os.environ.get("TEMPLATE_DIR", ROOT / ".ci-template"))
IDF = ROOT / "examples/esp-idf"


def template_result(script, *args):
    output = subprocess.check_output(
        [sys.executable, TEMPLATE / "ci" / script, "--repo", ROOT,
         "--product", ROOT / ".github/product.json", *args], text=True
    )
    return json.loads(output)


class BoardSelectionTests(unittest.TestCase):
    def test_board_and_instructions_match_all_idf_projects(self):
        matrix = template_result("discover_examples.py", "--surface", "esp-idf", "--selector", "all")
        projects = {p.parent for p in IDF.glob("*/CMakeLists.txt") if (p.parent / "main").is_dir()}
        self.assertEqual({ROOT / job["path"] for job in matrix["include"]}, projects)
        self.assertTrue(projects)
        for job in matrix["include"]:
            project = ROOT / job["path"]
            with self.subTest(example=job["name"]):
                self.assertEqual(job["board"], "esp32_s3_touch_lcd_1_83")
                manifest = (project / "main/idf_component.yml").read_text(encoding="utf-8")
                self.assertRegex(manifest, r'(?m)^  waveshare/waveshare_boards: "[0-9]+\.[0-9]+\.[0-9]+"$')
                for name in ("README.md", "README_ZH.md"):
                    self.assertIn("idf.py bmgr -b " + job["board"], (project / name).read_text(encoding="utf-8"))

    def test_common_board_code_routes_to_all_idf_examples(self):
        with tempfile.TemporaryDirectory() as tmp:
            changes = Path(tmp) / "changes.txt"
            for source in ("board.cmake", "board_audio/board_audio.c", "board_display/board_display.c"):
                with self.subTest(source=source):
                    path = IDF / "common" / source
                    self.assertTrue(path.is_file())
                    changes.write_text(f"M\t{path.relative_to(ROOT).as_posix()}\n", encoding="utf-8")
                    route = template_result("classify_changes.py", "--changed-files-from", changes)
                    self.assertEqual(route["esp_idf"]["mode"], "all")
                    self.assertEqual(route["arduino"]["mode"], "none")
