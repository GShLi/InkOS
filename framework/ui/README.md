# Native UI

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Application framework](../README.md) / Native UI

**Planned** · `framework/ui/`

Compose controls and layouts while honoring e-paper refresh costs.

## Parent scope

Provide reusable UI, application lifecycle and client-side service abstractions behind the SDK.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`accessibility/`](accessibility/README.md) | Expose semantic labels and support text scaling. | Planned |
| [`adaptive/`](adaptive/README.md) | Choose pagination, contrast and motion from capabilities. | Planned |
| [`animation/`](animation/README.md) | Allow bounded transitions with an immediate e-paper fallback. | Planned |
| [`core/`](core/README.md) | Track widget identity, state and invalidation. | Planned |
| [`focus/`](focus/README.md) | Move focus with buttons and keyboard navigation. | Planned |
| [`gestures/`](gestures/README.md) | Interpret touch sequences as taps, swipes and holds. | Planned |
| [`layouts/`](layouts/README.md) | Measure and position rows, columns and grids. | Planned |
| [`navigation/`](navigation/README.md) | Manage the back stack and page restoration. | Planned |
| [`styles/`](styles/README.md) | Resolve spacing, typography and state-specific appearance. | Planned |
| [`themes/`](themes/README.md) | Map shared theme tokens to widget styles. | Planned |
| [`widgets/`](widgets/README.md) | Provide text, buttons, fields, lists, menus and a handwriting canvas. | Planned |

## Acceptance check

Check a static page produces no periodic redraws.

## Related modules

[Display engine](../../graphics/display/README.md) · [Input](../../services/input/README.md)
