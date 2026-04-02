# 🚗 Fully Automated IoT-Based Vehicle System

> **B.Tech Final Year Project — 2024**
> Department of Computer Science & Engineering
> College of Engineering & Management, Kolaghat
> Affiliated to Maulana Abul Kalam Azad University of Technology, West Bengal

---

## 👥 Authors

| Name | Roll No. | Registration No. |
|------|----------|-----------------|
| Arabinda Mahata | 10700120019 | 201070100110108 (2020–21) |
| Supriya Mandal | 10700120016 | 201070100110111 (2020–21) |

**Supervisor:** Prof. (Dr.) Suman Bhowmik, Department of CSE

---

## 📋 Project Overview

This project presents a **fully automated IoT-based vehicle prototype** designed to improve road safety by reducing accidents caused by human error. The system integrates sensor-based obstacle detection, lane/road detection, and traffic signal recognition into a single autonomous vehicle platform.

The vehicle is controlled by an **Arduino microcontroller** combined with **IR sensors** (for lane following) and an **Ultrasonic sensor** (for obstacle avoidance). It can autonomously:
- Follow a predefined track/lane
- Detect and avoid obstacles in real time
- Stop and manoeuvre when a collision risk is identified

---

## ✨ Key Features

- 🛑 **Obstacle Avoidance** — Ultrasonic sensor detects objects within 20 cm and triggers stop + reverse + turn manoeuvre
- 🛣️ **Lane/Road Detection** — IR sensors track the lane and steer the vehicle accordingly (left, right, or straight)
- 🚦 **Traffic Light Detection** — IoT webcam-based system recognises traffic signals
- 📡 **V2V & V2I Communication** — Vehicle-to-Vehicle and Vehicle-to-Infrastructure signalling support
- 💳 **FASTag Integration** — Automated toll payment linked with the IoT system
- 🗺️ **GPS Navigation** — Real-time navigation support
- 🎥 **IoT Webcam** — Road condition analysis (urban, rural, ideal, semi-ideal, non-ideal, curved roads)

---

## 🔧 Hardware Components

| Component | Purpose |
|-----------|---------|
| Arduino (Uno/Mega) | Main microcontroller |
| IR Sensor (×2) | Lane detection (Left: A0, Right: A1) |
| Ultrasonic Sensor (HC-SR04) | Obstacle detection (Trig: Pin 11, Echo: Pin 7) |
| L298N Motor Driver | Motor speed & direction control |
| DC Motors (×2) | Wheel drive |
| Raspberry Pi | High-level processing & IoT connectivity |
| Pi Camera / IoT Webcam | Road & traffic detection |
| Internet Modem | IoT connectivity |
| Power Supply | Battery pack for the vehicle |

---

## 🧰 Software & Tools

- **Arduino IDE** — Firmware development (`Final_Project.ino`)
- **Raspberry Pi OS** — Edge computing platform
- **Computer Vision** — Road and traffic detection algorithms
- **IoT Platform** — Web interface for remote monitoring
- **Serial Monitor (9600 baud)** — Debug output

---

## 📁 Repository Structure

```
PROJECT_2K24_IOT_VEHICLE/
│
├── Final_Project.ino              # Arduino source code (main firmware)
├── README.md                      # This file
│
├── Circuit Design of IOT-VEHICLE.jpeg   # Circuit schematic image
├── FULLY AUTOMATED IOT-VEHICLE.jpg      # Vehicle prototype photo
├── track.jpeg                           # Track/lane used for testing
│
├── Report.pdf                     # Full B.Tech project report
├── Final Project.pdf              # Final compiled project document
├── FINAL_PROJECT.pptx             # Project presentation slides
│
├── PROJECT IOT VEHICLE.mp4        # Demo video — overview
├── Obstacle Avoidance.mp4         # Demo video — obstacle avoidance
└── Detetion of Road.mp4           # Demo video — road/lane detection
```

---

## ⚡ Pin Configuration (Arduino)

```cpp
// IR Sensors
IR_LEFT_PIN  → A0
IR_RIGHT_PIN → A1

// Ultrasonic Sensor
TRIG_PIN → Pin 11
ECHO_PIN → Pin 7

// Motor Driver (L298N)
ENA → Pin 9   // Left motor enable (PWM)
IN1 → Pin 5
IN2 → Pin 4
IN3 → Pin 3
IN4 → Pin 2
ENB → Pin 10  // Right motor enable (PWM)
```

---

## 🚀 Getting Started

### Prerequisites
- [Arduino IDE](https://www.arduino.cc/en/software) (version 1.8.x or later)
- Arduino Uno / Mega board
- All hardware components listed above, wired as per the circuit design

### Upload Firmware
1. Clone this repository or download the ZIP
2. Open `Final_Project.ino` in Arduino IDE
3. Select the correct **Board** and **Port** under `Tools`
4. Click **Upload**
5. Open **Serial Monitor** at **9600 baud** to view real-time sensor readings

### Run the Vehicle
1. Place the vehicle on a track with a visible line (dark line on light surface recommended)
2. Power on — the vehicle will automatically begin lane following
3. Place an obstacle within 20 cm of the front sensor to test obstacle avoidance

---

## 🔄 Logic Summary

```
Loop:
  Read IR Left, IR Right, Ultrasonic Distance

  IF distance < 20 cm:
      → STOP → REVERSE → TURN RIGHT  (Obstacle Avoidance)
  ELSE:
      IF IR_LEFT=LOW  & IR_RIGHT=HIGH → TURN LEFT
      IF IR_LEFT=HIGH & IR_RIGHT=LOW  → TURN RIGHT
      IF IR_LEFT=HIGH & IR_RIGHT=HIGH → MOVE FORWARD
      IF IR_LEFT=LOW  & IR_RIGHT=LOW  → STOP
```

---

## 📽️ Demo Videos

| Video | Description |
|-------|-------------|
| `PROJECT IOT VEHICLE.mp4` | Full project overview |
| `Obstacle Avoidance.mp4` | Real-time obstacle detection and avoidance |
| `Detetion of Road.mp4` | Lane/road detection in action |
https://drive.google.com/drive/folders/1pRzlVr92ieCWBhfQjvqGHpHZeviEUM6r?usp=sharing

---

## 📄 License

This project was developed as an academic submission for the **B.Tech degree** at Maulana Abul Kalam Azad University of Technology, West Bengal. All rights reserved by the authors.

---

## 🙏 Acknowledgements

- **Prof. (Dr.) Suman Bhowmik** — Project Supervisor
- **Prof. (Dr.) Alok Ranjan Pal** — Head of Department, CSE
- Department of CSE, College of Engineering & Management, Kolaghat
- All faculty members, lab staff, and classmates for their support
