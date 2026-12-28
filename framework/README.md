# Application framework

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / Application framework

**Planned** · `framework/`

Provide reusable UI, application lifecycle and client-side service abstractions behind the SDK.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`application/`](application/README.md) | Expose application context, events and lifecycle callbacks. | Planned |
| [`document/`](document/README.md) | Expose page positions and document metadata to readers. | Planned |
| [`input/`](input/README.md) | Map service events to application coordinates. | Planned |
| [`media/`](media/README.md) | Expose playback sessions to authorized applications. | Planned |
| [`network/`](network/README.md) | Wrap cancellable requests and connectivity changes. | Planned |
| [`notification/`](notification/README.md) | Submit and withdraw application notifications. | Planned |
| [`permissions/`](permissions/README.md) | Request system permissions and explain denial to callers. | Planned |
| [`platform/`](platform/README.md) | Expose runtime capabilities without leaking board identities. | Planned |
| [`resources/`](resources/README.md) | Resolve assets by locale, scale and theme. | Planned |
| [`storage/`](storage/README.md) | Expose application data and user-selected files. | Planned |
| [`text/`](text/README.md) | Maintain editable text, selection and cursor state. | Planned |
| [`ui/`](ui/README.md) | Compose controls and layouts while honoring e-paper refresh costs. | Planned |
| [`window/`](window/README.md) | Bind a client surface to a window session. | Planned |

## Acceptance check

Run a sample through the public SDK without accessing device nodes.

## Related modules

[Application SDK](../sdk/README.md) · [Graphics](../graphics/README.md)
