# Application SDK

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / Application SDK

**Planned** · `sdk/`

Publish the native C interface, C++20 wrappers, packaging contracts and developer examples.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`c/`](c/README.md) | Define opaque handles, error codes and ownership across the ABI. | Planned |
| [`cmake/`](cmake/README.md) | Export relocatable CMake targets to applications. | Planned |
| [`compatibility/`](compatibility/README.md) | Track public headers, exported symbols and supported versions. | Planned |
| [`cpp/`](cpp/README.md) | Wrap public handles with lifetime-safe C++20 types. | Planned |
| [`docs/`](docs/README.md) | Explain public APIs, lifetimes and migration paths. | Planned |
| [`examples/`](examples/README.md) | Demonstrate one public capability at a time. | Planned |
| [`packaging/`](packaging/README.md) | Define manifest fields, resource layout and permission declarations. | Planned |
| [`runtime/`](runtime/README.md) | Connect SDK calls to versioned service protocols. | Planned |
| [`templates/`](templates/README.md) | Provide minimal starting projects for SDK users. | Planned |

## Acceptance check

Build a sample outside the repository with exported headers and libraries alone.

## Related modules

[Application framework](../framework/README.md) · [Hello world](../apps/hello-world/README.md) · [SDK export](../tools/sdk/README.md)
