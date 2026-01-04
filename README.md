# Flood Monitoring and Alerting System 

A hardware-based Flood Monitoring and Alerting System using **Arduino**, **Ultrasonic Sensor (HC-SR04)**, and **GSM Module (SIM800/SIM900)**.  
The system continuously monitors water levels and sends SMS alerts when the water level crosses warning or danger thresholds.

This project is designed for **early flood detection** and can be used in rivers, dams, bridges, and flood-prone areas.

---

## Hardware Components
- Arduino Uno
- Ultrasonic Sensor (HC-SR04)
- GSM Module (SIM800 / SIM900)
- Jumper Wires
- External Power Supply (for GSM module)

---

##  Circuit Connections

### Ultrasonic Sensor
| Pin | Arduino |
|----|--------|
| VCC | 5V |
| GND | GND |
| TRIG | Pin 9 |
| ECHO | Pin 10 |

### GSM Module
| Pin | Arduino |
|----|--------|
| TX | Pin 7 |
| RX | Pin 8 |
| GND | GND |
| VCC | External Power |

 GSM module should not be powered directly from Arduino 5V.

---

##  Working Principle
1. Ultrasonic sensor measures the distance between the sensor and water surface.
2. Arduino calculates the water level using the distance value.
3. If water level exceeds:
   - **Warning Level** → Warning SMS is sent.
   - **Danger Level** → Emergency SMS is sent.
4. GSM module sends SMS alerts to a predefined mobile number.

---

##  Threshold Levels
| Distance (cm) | Status |
|--------------|--------|
| > 50 cm | Safe |
| 30–50 cm | Warning |
| < 30 cm | Danger |

(Thresholds can be modified in the code.)

---

##  How to Run
1. Open `Flood_Monitoring_System.ino` in Arduino IDE.
2. Connect hardware components correctly.
3. Insert SIM card in GSM module.
4. Upload the code to Arduino.
5. Monitor output in Serial Monitor.

---

