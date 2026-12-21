<div align="center">

![Header](https://capsule-render.vercel.app/api?type=waving&color=gradient&height=190&section=header&text=Arduino%20Component%20Tester&fontSize=42&animation=fadeIn)

**Quickly isolate faulty lab components before blaming your Arduino.**

[![Arduino](https://img.shields.io/badge/Platform-Arduino-00979D?style=for-the-badge&logo=arduino&logoColor=white)](#hardware--upload)
[![C++](https://img.shields.io/badge/Language-C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](#current-sketch-behavior)
[![Lab Tool](https://img.shields.io/badge/Use-Lab%20Testing-4CAF50?style=for-the-badge)](#why-this-exists)

<p>
  <a href="#why-this-exists">Purpose</a> •
  <a href="#how-it-fits-into-lab-debugging">Workflow</a> •
  <a href="#hardware--upload">Setup</a> •
  <a href="#current-sketch-behavior">Pin Behavior</a> •
  <a href="#roadmap">Roadmap</a>
</p>

</div>

---

## Why This Exists

When a breadboard circuit stops working in the lab, half the time is wasted guessing whether the **microcontroller** failed or a **passive component** (like a resistor or capacitor) is open, shorted, or out of spec.

This tester acts as a dedicated go/no-go bench check: plug the suspect component into the jig, run the check, and rule out component failure before tearing down your main Arduino circuit.

---

## How It Fits Into Lab Debugging

```mermaid
flowchart LR
    A[Lab circuit stops working] --> B[Plug component into tester]
    B --> C{Result}
    C -->|Pass| D[Component OK — check Arduino or wiring]
    C -->|Fail| E[Swap faulty component]
```

### Target Component Checks
| Component | What You Want to Catch | Typical Pass/Fail Basis |
| :--- | :--- | :--- |
| **Resistors** | Open circuit, burned out, wrong value | Measured resistance vs. expected tolerance band |
| **Capacitors** | Open, shorted, degraded capacitance | Charge/discharge response time (RC curve) |
| **Other 2-pin parts** | Dead leads / continuity breaks | Continuity / expected signal pass-through |

*(Update the rows above to list only the exact component types your final test jig hardware supports.)*

---

## Preview

<!-- Drop a real photo or short GIF of the jig here: drag the image into any GitHub issue box and paste the link below -->
![Test jig setup](docs/setup.jpg)

---

## Hardware & Upload

### Requirements
- **Board:** Arduino Uno or Nano (ATmega328P, digital pins `0`–`19` mapped to `D0`–`D13` and `A0`–`A5`)
- **Connection:** USB cable
- **Test Fixture:** Breadboard socket / jumper leads for inserting the component under test

### Quick Start
1. Clone the repository:
   ```bash
   git clone [https://github.com/](https://github.com/)<your-username>/<repo-name>.git
   cd <repo-name>
   ```
2. Open `<sketch-name>.ino` in the **Arduino IDE**.
3. Select your board and port under **Tools > Board** and **Tools > Port**.
4. Disconnect external components wired to `D0` (`RX`) and `D1` (`TX`) before flashing.
5. Click **Upload**.

---

## Current Sketch Behavior

> **Note:** The `.ino` file currently included in this repo drives pins `0`–`19` as digital outputs and uses `LED_BUILTIN` (1 s ON / 1 s OFF) as a status indicator tied to `Pin12`. See the summary below before wiring external test loads.

<details>
<summary><b>Click to expand pin mapping (`D0`–`D13`, `A0`–`A5`)</b></summary>

| Variable | Board Pin | Current Output State in `loop()` |
| :--- | :--- | :--- |
| `Pin0` | `D0` (`RXD`) | Driven `HIGH` (twice) |
| `Pin1` | `D1` (`TXD`) | Driven `LOW` |
| `Pin2`–`Pin11` | `D2`–`D11` | Pulsed `HIGH` then immediately `LOW` (no `delay()`) |
| `Pin12` | `D12` (`MISO`) | Driven `HIGH` (`LOW` write commented out); checked via `digitalRead(Pin12)` |
| `Pin13` | `D13` (`SCK` / `LED_BUILTIN`) | Pulsed `HIGH`/`LOW`, then blinked 1 s ON / 1 s OFF while `Pin12` is `HIGH` |
| `Pin14`–`Pin19` | `A0`–`A5` | Pulsed `HIGH` then immediately `LOW` (no `delay()`) |

</details>

### Important Hardware Notes
- **Pin current limits:** Stay within 20 mA recommended (40 mA max) per pin and 200 mA total on ATmega328P boards—use appropriate series resistance when probing unknown parts.
- **UART conflict:** `D0` and `D1` share hardware serial pins with USB flashing and `Serial` debugging.
- **No external discharge safety:** Always discharge capacitors before plugging them into an Arduino test pin.

---


<div align="center">

![Footer](https://capsule-render.vercel.app/api?type=waving&color=gradient&height=100&section=footer)

</div>
