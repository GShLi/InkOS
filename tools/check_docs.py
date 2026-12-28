"""Check Yi OS Agent entry points, paired READMEs and local links."""

import os
import re
import sys
from pathlib import Path
from urllib.parse import unquote, urlsplit

ROOT = Path(__file__).resolve().parents[1]
SCOPES = (".", "build", "devices", "products", "graphics/display", "hal", "simulator", "docs")
IGNORED = {".git", ".cache", "out", "node_modules", ".venv"}
READMES = ("README.md", "README.zh.md")


def main():
    errors = []
    for scope in SCOPES:
        entry = ROOT / scope / "AGENTS.md"
        if not entry.is_file():
            errors.append(f"Missing {entry.relative_to(ROOT)}")

    count = 0
    pairs = 0
    for directory, dirs, files in os.walk(ROOT):
        dirs[:] = [name for name in dirs if name not in IGNORED]
        folder = Path(directory)
        if folder == ROOT or any(name in files for name in READMES):
            pairs += 1
            for name in READMES:
                if name not in files:
                    errors.append(f"Missing {(folder / name).relative_to(ROOT)}")
        for name in files:
            if not name.endswith(".md"):
                continue
            doc = Path(directory) / name
            local_targets = set()
            fenced = False
            for number, line in enumerate(doc.read_text(encoding="utf-8").splitlines(), 1):
                if line.lstrip().startswith("```"):
                    fenced = not fenced
                    continue
                if fenced:
                    continue
                for link in re.findall(r"\]\(([^)\s]+)\)", line):
                    url = urlsplit(link)
                    if url.scheme or url.netloc or not url.path:
                        continue
                    target = (doc.parent / unquote(url.path)).resolve()
                    local_targets.add(target)
                    count += 1
                    if (ROOT not in target.parents and target != ROOT) or not target.exists():
                        errors.append(f"{doc.relative_to(ROOT)}:{number}: {link}")

            if name in READMES:
                other = READMES[1] if name == READMES[0] else READMES[0]
                if folder / other not in local_targets:
                    errors.append(f"{doc.relative_to(ROOT)}: missing link to {other}")

    if errors:
        print("\n".join(errors), file=sys.stderr)
        return 1
    print(f"Checked {len(SCOPES)} Agent entry points, {pairs} README pairs and {count} local links.")
    return 0


if __name__ == "__main__":
    sys.exit(main())
