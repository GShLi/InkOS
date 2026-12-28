# Tests

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / Tests

**Host build** · `tests/`

CTest runs the refresh policy boundary cases and the simulator output check. The directories below reserve space for broader suites.

[`refresh.cpp`](refresh.cpp) · [`CMakeLists.txt`](CMakeLists.txt)

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`compatibility/`](compatibility/README.md) | Run clients built against earlier SDK and package versions. | Planned |
| [`e2e/`](e2e/README.md) | Replay user journeys on the simulator, guest and board. | Planned |
| [`fixtures/`](fixtures/README.md) | Maintain reusable synthetic inputs and expected outputs. | Planned |
| [`fuzz/`](fuzz/README.md) | Exercise local parsers with generated input in isolated tests. | Planned |
| [`integration/`](integration/README.md) | Check interactions between components and services. | Planned |
| [`security/`](security/README.md) | Verify isolation boundaries and permission decisions. | Planned |
| [`system/`](system/README.md) | Exercise boot, suspend, resume and recovery. | Planned |
| [`visual/`](visual/README.md) | Compare rendered layouts and glyphs against approved snapshots. | Planned |

## Verification

Check the case list as well as the exit code. Host tests do not validate physical panel behavior.

From the repository root:

```sh
cmake --preset host
cmake --build --preset host
ctest --preset host
```

## Related modules

[E-paper refresh policy](../graphics/display/epaper/README.md) · [Host simulator](../simulator/README.md) · [Testing](../tools/testing/README.md)
