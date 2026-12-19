# Single Axis Solar Tracking System ☀️

An embedded hardware project that automatically rotates a solar panel along a single axis to track the sun's movement throughout the day, maximizing solar energy capture compared to a fixed-tilt panel.

> **Demo:** *(Upload your working photo/GIF to the `media/` folder and uncomment the line below)*
> <!-- ![Working Prototype](media/prototype_photo.jpg) -->

---

## 🎯 Project Overview
Fixed solar panels lose efficiency as the sun moves across the sky. This system uses two **Light Dependent Resistors (LDRs)** positioned on opposite sides of the solar panel to continuously measure light intensity. A microcontroller compares the sensor readings and drives a **Servo Motor** to align the panel directly toward the brightest light source.

### Key Features
- **Automated Light Tracking:** Continuously adjusts panel angle toward the highest light intensity.
- **Anti-Jitter Tolerance (Deadband):** Built-in threshold prevents unnecessary servo oscillation, saving power and reducing mechanical wear.
- **Low-Cost & Scalable:** Built with standard, easily replaceable components.

---

## ⚙️ How It Works
1. **Sensing:** Two LDRs act as voltage dividers with 10kΩ resistors, converting light intensity into analog voltage signals read by pins `A0` and `A1`.
2. **Comparison:** The microcontroller computes the difference: `diff = leftValue - rightValue`.
3. **Actuation:** If `|diff|` exceeds the defined `tolerance` (`30`), the servo motor rotates incrementally toward the brighter side (bounded between `10°` and `170°`).
4. **Stabilization:** Once both LDRs receive roughly equal light, the panel holds its position.

---

## 🛠️ Hardware Components
See the full Bill of Materials in [`hardware/components_list.md`](hardware/components_list.md).

* Arduino Uno (or compatible microcontroller)
* 2 × LDR (Light Dependent Resistor) modules/sensors
* 2 × 10kΩ Resistors
* 1 × Servo Motor (SG90 / MG995)
* 1 × Mini Solar Panel
* Jumper Wires, Breadboard / Perfboard, and Mounting Frame

---

## 🔌 Pin Connections
| Component | Pin on Arduino |
| :--- | :--- |
| Left LDR (Signal) | `A0` |
| Right LDR (Signal) | `A1` |
| Servo Motor (Signal) | `D9` |
| Servo / LDRs `VCC` | `5V` |
| Servo / LDRs `GND` | `GND` |

---

## 💻 How to Run the Code
1. Open the **Arduino IDE**.
2. Open [`src/solar_tracker.ino`](src/solar_tracker.ino).
3. Select your board (`Tools > Board > Arduino Uno`) and the correct COM port (`Tools > Port`).
4. Click **Upload**.
5. *(Optional)* Open **Serial Monitor** (`9600` baud) to view live LDR readings and servo angles.

---

## 🚀 Future Scope
- **Dual-Axis Tracking:** Add a second servo for vertical tilt control to further boost energy capture.
- **IoT Monitoring:** Integrate an ESP8266/ESP32 to log voltage, current, and panel angle to a cloud dashboard.
- **Battery Management:** Add a charge controller and voltage divider circuit to monitor battery percentage in real time.

---

## 👩‍💻 Author
**Sanskriti Kumari**  
B.Tech in Electronics & Communication Engineering  
Lakshmi Narain College of Technology, Bhopal
