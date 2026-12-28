# Host simulator

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / Host simulator

**Host build** · `simulator/`

Replay three deterministic updates on a virtual 800 × 600 panel. The command prints decisions and assumes successful completion. It does not draw pixels.

[`main.cpp`](main.cpp) · [`CMakeLists.txt`](CMakeLists.txt) · [`AGENTS.md`](AGENTS.md)

```text
full 800x600 @ 0,0
partial 80x24 @ 720,8
skip 0x0 @ 0,0
```

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`core/`](core/README.md) | Manage repeatable scenarios and virtual time. | Planned |
| [`emulation/`](emulation/README.md) | Inject input, battery, network and sensor changes. | Planned |
| [`epaper/`](epaper/README.md) | Approximate grayscale, update delay and ghosting for previews. | Planned |
| [`hosts/`](hosts/README.md) | Keep platform window and event code out of the shared policy. | Planned |
| [`inspector/`](inspector/README.md) | Inspect damage, refresh decisions, layout and events. | Planned |
| [`profiles/`](profiles/README.md) | Describe virtual panel dimensions and optional capabilities. | Planned |

## Verification

Expect a full refresh, a clipped 80 × 24 partial update, then a skipped frame.

From the repository root:

```sh
cmake --preset host
cmake --build --preset host
./out/host/simulator/yi-simulator
```

## Related modules

[E-paper refresh policy](../graphics/display/epaper/README.md) · [Tests](../tests/README.md) · [E2e](../tests/e2e/README.md)
