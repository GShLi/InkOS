# System services

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / System services

**Planned** · `services/`

Expose controlled operations to the shell and apps. A service directory defines a responsibility, not a required process.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`application/`](application/README.md) | Start, suspend, resume and stop applications. | Planned |
| [`audio/`](audio/README.md) | Coordinate playback ownership and volume. | Planned |
| [`battery/`](battery/README.md) | Publish charge level and external power state. | Planned |
| [`bluetooth/`](bluetooth/README.md) | Manage discovery, pairing and reconnection. | Planned |
| [`clipboard/`](clipboard/README.md) | Transfer selected content between authorized applications. | Planned |
| [`display/`](display/README.md) | Submit composed buffers with the e-paper plan and maintain confirmed panel state. | Planned |
| [`input/`](input/README.md) | Route input events to the focused surface. | Planned |
| [`lighting/`](lighting/README.md) | Apply user brightness preferences within hardware limits. | Planned |
| [`network/`](network/README.md) | Publish connectivity and manage connection changes. | Planned |
| [`notification/`](notification/README.md) | Queue notifications and track dismissal. | Planned |
| [`package/`](package/README.md) | Install, upgrade and remove native application packages. | Planned |
| [`permission/`](permission/README.md) | Evaluate requests against policy and user grants. | Planned |
| [`power/`](power/README.md) | Coordinate idle, suspend and wake requests. | Planned |
| [`sensor/`](sensor/README.md) | Share sensor samples between authorized subscribers. | Planned |
| [`settings/`](settings/README.md) | Validate and persist typed system preferences. | Planned |
| [`storage/`](storage/README.md) | Report mounted media and mediate access. | Planned |
| [`stylus/`](stylus/README.md) | Deliver ordered pen samples with pressure and tool identity. | Planned |
| [`time/`](time/README.md) | Maintain clock synchronization and time zone settings. | Planned |
| [`update/`](update/README.md) | Stage and activate a compatible system image. | Planned |
| [`window/`](window/README.md) | Track window order, focus and visible bounds. | Planned |

## Acceptance check

Exercise service restart with active clients and verify authorization is restored safely.

## Related modules

[Protocols](../system/protocols/README.md) · [Runtime](../sdk/runtime/README.md)
