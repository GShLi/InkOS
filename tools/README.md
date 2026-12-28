# Development tools

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / Development tools

**Documentation checker available** · `tools/`

Host developer utilities. The documentation checker runs today. The unified CLI and image tooling are planned.

[`check_docs.py`](check_docs.py)

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`bootstrap/`](bootstrap/README.md) | Discover local prerequisites before installing build tools. | Planned |
| [`build/`](build/README.md) | Combine a device, product and profile into reproducible build arguments. | Planned |
| [`codegen/`](codegen/README.md) | Generate interface bindings from versioned specifications. | Planned |
| [`dependencies/`](dependencies/README.md) | Download locked sources into a verified cache. | Planned |
| [`device/`](device/README.md) | Discover boards and report identity and capabilities. | Planned |
| [`flash/`](flash/README.md) | Match a validated image to an explicitly selected device. | Planned |
| [`image/`](image/README.md) | Inspect assembled images and their partition metadata. | Planned |
| [`lint/`](lint/README.md) | Coordinate format, dependency and static checks. | Planned |
| [`package/`](package/README.md) | Assemble application files according to the SDK manifest. | Planned |
| [`qemu/`](qemu/README.md) | Launch a Linux guest and collect serial output. | Planned |
| [`release/`](release/README.md) | Collect validated artifacts and version manifests. | Planned |
| [`resources/`](resources/README.md) | Convert source assets into deterministic runtime bundles. | Planned |
| [`sdk/`](sdk/README.md) | Bundle public headers, libraries and toolchain metadata. | Planned |
| [`signing/`](signing/README.md) | Connect release artifacts to a separately managed signing service. | Planned |
| [`testing/`](testing/README.md) | Select host, guest and hardware suites by available environment. | Planned |
| [`toolchain/`](toolchain/README.md) | Select host compilers and target cross-compilers. | Planned |
| [`yi/`](yi/README.md) | Route build, simulator and test requests to their respective tools. | Planned |

## Verification

Run the checker at the repository root and fix each reported path.

From the repository root:

```sh
python3 tools/check_docs.py
```

## Related modules

[Documentation](../docs/README.md) · [Tests](../tests/README.md)
