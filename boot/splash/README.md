# Splash

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Boot chain](../README.md) / Splash

**Planned** · `boot/splash/`

Show a static boot image before the display service starts.

## Parent scope

Prepare the handoff from firmware to the Linux kernel and early userspace.

## Acceptance check

Invalidate panel state when the service takes ownership.

## Related modules

[Display service](../../services/display/README.md)
