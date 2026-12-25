# MainCrafts-Task2-ESP32-DHT22-Monitor

Embedded Systems & IoT Internship (Task 2) deliverable for MainCrafts Technology, demonstrating Wokwi simulation setup, DHT22 digital sensor interfacing on ESP32 DevKit-C V4, non-blocking `millis()` polling, `NaN` frame validation, Serial Monitor telemetry, and threshold-based LED alerting (`> 30.0 °C`).

## Hardware & Pinout

- **MCU:** ESP32 DevKit-C V4 (3.3 V logic, USB-UART @ 115200 baud)
- **Sensor:** DHT22 (`VCC -> 3V3`, `SDA -> GPIO 4`, `GND -> GND`)
- **Actuator:** Red Alert LED (`Anode -> 220 Ω -> GPIO 2`, `Cathode -> GND`)

## Verified Simulation Output

- **Sub-threshold baseline:** `17.5 °C`, `43.5 %` RH (LED OFF)
- **Threshold breach:** `30.7 °C`, `43.5 %` RH -> LED ON + `[ALERT] High Temperature Alert (> 30 C) - LED ON`

## Quick Start (Wokwi)

1. Open [Wokwi](https://wokwi.com/) with an ESP32 project.
2. Paste `firmware/maincrafts_task2_dht22.ino` into the code editor.
3. Paste `simulation/diagram.json` into `diagram.json`.
4. Run the simulation, open Serial Monitor at `115200` baud, and sweep the DHT22 temperature slider above `30.0 °C`.
