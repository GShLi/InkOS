# Hardware abstraction layer

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / Hardware abstraction layer

**Host build** · `hal/`

Expose display dimensions, pixel rectangles and optional partial updates through Yi::DisplayHAL. Hardware drivers remain separate.

[`include/yi/hal/display.hpp`](include/yi/hal/display.hpp) · [`CMakeLists.txt`](CMakeLists.txt) · [`AGENTS.md`](AGENTS.md)

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`audio/`](audio/README.md) | Expose available audio endpoints and supported formats. | Planned |
| [`backends/`](backends/README.md) | Adapt concrete operating system interfaces to HAL contracts. | Planned |
| [`display/`](display/README.md) | The display contract currently consists of Rect and DisplayInfo in the shared HAL header. Driver submission is planned. | Implemented in linked files |
| [`input/`](input/README.md) | Expose key, touch and stylus samples to the input service. | Planned |
| [`lighting/`](lighting/README.md) | Normalize available frontlight controls. | Planned |
| [`power/`](power/README.md) | Report battery readings and platform sleep capabilities. | Planned |
| [`sensors/`](sensors/README.md) | Expose timestamped readings with explicit units. | Planned |

## Verification

Run refresh-policy with partial updates both enabled and disabled.

From the repository root:

```sh
cmake --preset host
cmake --build --preset host
ctest --preset host
```

## Related modules

[Display engine](../graphics/display/README.md) · [Device drivers](../drivers/README.md) · [Platform](../framework/platform/README.md)
