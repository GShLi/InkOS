# Graphics

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / Graphics

**Host build** · `graphics/`

Turn drawing operations into pixels, compose surfaces and plan panel updates. Only refresh planning runs today.

[`display/epaper/refresh.cpp`](display/epaper/refresh.cpp) · [`display/CMakeLists.txt`](display/CMakeLists.txt)

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`compositor/`](compositor/README.md) | Combine ordered layers and calculate damage for each output. | Planned |
| [`core/`](core/README.md) | Define canvas, surface, bitmap, pixel and color representations. | Planned |
| [`display/`](display/README.md) | Yi::Display defines a refresh plan with an update mode and a rectangle. Yi::EPaper selects the plan for an e-paper panel. | Host build |
| [`image/`](image/README.md) | Decode, rescale and convert image data into renderable pixels. | Planned |
| [`renderer/`](renderer/README.md) | Rasterize drawing commands into a surface independently of refresh timing. | Planned |
| [`typography/`](typography/README.md) | Map text to shaped glyph runs and cached glyph images. | Planned |

## Verification

Trace a clipped region from the host example to the e-paper policy.

From the repository root:

```sh
cmake --preset host
cmake --build --preset host
ctest --preset host
```

## Related modules

[Hardware abstraction layer](../hal/README.md) · [Host simulator](../simulator/README.md) · [Display service](../services/display/README.md)
