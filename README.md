# STM32 Bare-Metal FreeRTOS (PlatformIO Template)

A clean, production-ready boilerplate for developing FreeRTOS applications on STM32 microcontrollers using **VS Code + PlatformIO**, while retaining the ability to use **STM32CubeMX** as a graphical hardware configurator.

---

## 🏛️ The "DMZ" Architecture (Crucial Read)

The biggest trap in STM32 development is **CubeMX Code Overwrites**. When you use STM32CubeMX to turn on a new sensor pin and hit *Generate Code*, ST ruthlessly deletes any un-flagged code written inside `main.c`.

To solve this, this repository uses a **Demilitarized Zone (DMZ)**:

```text
src/
├── [ST QUARANTINE - DO NOT EDIT]
│   ├── app_freertos.c
│   ├── main.c                  <-- Auto-generated Hardware Janitor
│   ├── stm32g4xx_hal_msp.c
│   └── stm32g4xx_it.c
│
└── app/                        <-- YOUR KINGDOM (Write code here)
    ├── main_app.c              <-- Your true main()
    └── main_app.h