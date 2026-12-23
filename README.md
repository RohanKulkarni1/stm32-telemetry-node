# Self-driving RC car + CAN ECU network

Bare-metal STM32F446 firmware (Nucleo-F446RE) for a self-driving RC car, built up to a three-node CAN network.

## Layout
- `common/` reusable drivers (GPIO, UART, timers, ...)
- `car/` vehicle application code
- `net/` CAN, DBC, diagnostics
- `tools/` host-side Python (telemetry plotting, gateway)
- `vendor/` third-party code (CMSIS, ST drivers)
- `docs/` build log and design notes

Status: project setup. See `docs/build-log.md`.
