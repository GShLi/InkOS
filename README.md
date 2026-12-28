# Yi OS

**English** · [简体中文](README.zh.md)

Yi OS is a Linux-based embedded operating system project. **Phase one focuses on electronic paper.** You can build the C++20 refresh library and replay a display scenario on a development host. There is no flashable image, graphical simulator or physical panel driver yet.

## Quick start

On macOS or Linux, install CMake 3.21 or later, Make and a C++20 compiler. Run these commands from the repository root:

```sh
cmake --preset host
cmake --build --preset host
ctest --preset host
./out/host/simulator/yi-simulator
```

The virtual panel measures 800 × 600 pixels. The first frame needs a full refresh. The next change extends 10 pixels past the right edge, so the policy clips it to 80 × 24 pixels. Unchanged content needs no update.

```text
full 800x600 @ 0,0
partial 80x24 @ 720,8
skip 0x0 @ 0,0
```

## Development

Start with the [display types](hal/include/yi/hal/display.hpp), follow the [e-paper policy](graphics/display/epaper/refresh.cpp) and compare the [boundary cases](tests/refresh.cpp) with the [scenario runner](simulator/main.cpp).

The following engineering references are in Chinese:

| Topic | Reference |
| --- | --- |
| Agent workflow and local rules | [AGENTS.md](AGENTS.md) |
| Dependencies and terminology | [Architecture](ARCHITECTURE.md) · [Glossary](CONTEXT.md) |
| Behavior and design decisions | [Refresh rules](docs/specs/epaper-refresh.md) · [Platform decision](docs/adr/0001-platform-and-display.md) |
| Evidence from each environment | [Validation matrix](docs/development/validation.md) |

Run `python3 tools/check_docs.py` to check local links, README pairs and Agent entry points.

## Repository map

Each module has a local guide and an acceptance check. **Planned** directories document scope only. They add no build targets or hardware support.

### Linux and hardware

| Module | Scope | Status |
| --- | --- | --- |
| [`build/`](build/README.md) | Combine a board, a product and a build profile into a Linux image. | Configuration |
| [`boot/`](boot/README.md) | Prepare the handoff from firmware to the Linux kernel and early userspace. | Planned |
| [`kernel/`](kernel/README.md) | Maintain shared Linux configuration and patches. Board-specific differences belong with each device. | Planned |
| [`drivers/`](drivers/README.md) | Maintain Linux drivers that require work beyond upstream support. Keep user-space policy outside the kernel. | Planned |
| [`devices/`](devices/README.md) | Describe Linux boot requirements and board capabilities independently of the installed applications. | Planned |
| [`products/`](products/README.md) | Select services, applications and defaults by use case. Declare hardware requirements instead of binding to a model. | Planned |
| [`hal/`](hal/README.md) | Expose display dimensions, pixel rectangles and optional partial updates through Yi::DisplayHAL. Hardware drivers remain separate. | Host build |

### Runtime and display

| Module | Scope | Status |
| --- | --- | --- |
| [`libs/`](libs/README.md) | Share small utilities across components without depending on applications or services. | Planned |
| [`graphics/`](graphics/README.md) | Turn drawing operations into pixels, compose surfaces and plan panel updates. Only refresh planning runs today. | Host build |
| [`system/`](system/README.md) | Define Linux runtime policies shared by services and application processes. | Planned |
| [`services/`](services/README.md) | Expose controlled operations to the shell and apps. A service directory defines a responsibility, not a required process. | Planned |

### User experience

| Module | Scope | Status |
| --- | --- | --- |
| [`framework/`](framework/README.md) | Provide reusable UI, application lifecycle and client-side service abstractions behind the SDK. | Planned |
| [`shell/`](shell/README.md) | Compose the trusted desktop and system surfaces using scoped privileges. | Planned |
| [`sdk/`](sdk/README.md) | Publish the native C interface, C++20 wrappers, packaging contracts and developer examples. | Planned |
| [`apps/`](apps/README.md) | Build applications against the same public SDK offered to third-party developers. | Planned |
| [`resources/`](resources/README.md) | Keep reusable assets with their source, redistribution terms and fallback rules. Application-only assets stay with their owner. | Planned |

### Engineering

| Module | Scope | Status |
| --- | --- | --- |
| [`simulator/`](simulator/README.md) | Replay three deterministic updates on a virtual 800 × 600 panel. The command prints decisions and assumes successful completion. It does not draw pixels. | Host build |
| [`tools/`](tools/README.md) | Host developer utilities. The documentation checker runs today. The unified CLI and image tooling are planned. | Documentation checker available |
| [`third_party/`](third_party/README.md) | Track pinned upstream sources and local changes. Keep downloaded archives and checkouts outside Git. | Planned |
| [`tests/`](tests/README.md) | CTest runs the refresh policy boundary cases and the simulator output check. The directories below reserve space for broader suites. | Host build |
| [`benchmarks/`](benchmarks/README.md) | Measure system and display costs separately from functional correctness. | Planned |
| [`docs/`](docs/README.md) | Navigate architecture decisions, behavior specifications and verification procedures. The original engineering references are in Chinese. | Reference |

### Project support

| Module | Scope | Status |
| --- | --- | --- |
| [`.github/workflows/`](.github/workflows/README.md) | Configure the host matrix and run documentation checks, builds and CTest. | Configuration |
| [`.agents/`](.agents/README.md) | Organize reusable project workflows alongside the directory-scoped AGENTS.md instructions. | Planned |
| [`.devcontainer/`](.devcontainer/README.md) | Describe a future Linux build environment for reproducible toolchains. | Planned |

## Next steps

- Connect the Buildroot external tree to a pinned Linux build environment and boot a minimal image in QEMU.
- Add a pixel preview to the host simulator. Use a real panel to measure refresh latency, ghosting and power.
- Longer-term plans include a native UI framework, a C/C++ SDK and more Linux devices. Other display technologies are outside phase one.
