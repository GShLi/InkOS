# E-paper refresh policy

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Host simulator](../README.md) / E-paper refresh policy

**Planned** · `simulator/epaper/`

Approximate grayscale, update delay and ghosting for previews.

## Parent scope

Replay three deterministic updates on a virtual 800 × 600 panel. The command prints decisions and assumes successful completion. It does not draw pixels.

## Acceptance check

Label all simulated timings separately from measured ones.

## Related modules

[Ghosting](../../graphics/display/epaper/ghosting/README.md)
