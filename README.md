# Robot Car

### Smart Obstacle-Avoiding & Bluetooth-Controlled Robot Car

**Robot Car** is an embedded systems and robotics project developed as an academic experiment using an Arduino microcontroller programmed in C++, obstacle detection sensors, a Bluetooth module, motor driver circuitry, and breadboard hardware. It combines manual wireless driving via a smartphone or computer virtual remote with intelligent collision prevention and a pre-programmed dance routine.

The project demonstrates real-time sensor integration, DC motor PWM control, wireless serial Bluetooth communication, and autonomous safety overrides.

---

## Project Preview

A visual preview of this project, including available images and videos, can be explored through my official portfolio website.

* **Portfolio:** [https://swarnamalidassanayake.github.io/swarnamali-portfolio/](https://swarnamalidassanayake.github.io/swarnamali-portfolio/)
* **Projects Category:** Hardware & Robotics

Visitors can explore the available project images and video demonstrations through the Projects section of my portfolio.

---

## Features

* **Real-Time Obstacle Detection** – Continuously scans the path ahead using proximity/ultrasonic sensors to detect physical barriers.
* **Automatic Collision Prevention** – Overrides forward movement and automatically stops or redirects the car when an obstacle is detected.
* **Bluetooth Wireless Control** – Seamless serial communication powered by an onboard Bluetooth module for responsive driving.
* **Mobile & PC Virtual Remote Support** – Operate the robot car using either a smartphone Bluetooth controller app or a computer-based virtual remote interface.
* **Special Dance Performance Mode** – Executes a pre-programmed sequence of rhythmic spins, turns, and directional movements at the press of a button.

---

## Technologies Used

| Technology | Purpose |
| :--- | :--- |
| **Arduino (C++)** | Embedded firmware for sensor reading, Bluetooth command parsing, and motor logic |
| **Arduino Microcontroller** | Core processing unit coordinating sensor inputs, wireless signals, and motor outputs |
| **Bluetooth Module (HC-05/HC-06)** | Wireless serial data communication with smartphone apps and PC controllers |
| **Obstacle Detection Sensors** | Front-facing distance/proximity sensing to prevent forward collisions |
| **Motor Driver & DC Motors** | Bidirectional wheel propulsion, steering control, and speed modulation |
| **Breadboard & Electronics** | Power regulation, signal routing, and modular hardware prototyping |

---

## Design Philosophy

Robot Car is built around combining responsive wireless remote control with smart, sensor-driven safety automation.

The primary design philosophy focuses on:

* **Collision Safety First** – Prioritize sensor feedback over manual forward commands so the car stops safely before hitting obstacles.
* **Dual-Platform Accessibility** – Support both mobile virtual remotes and desktop controllers for flexible operation.
* **Responsive Motor Control** – Deliver crisp directional changes (forward, reverse, left, right, stop) with minimal serial lag.
* **Interactive Engagement** – Include a choreographed dance mode to showcase multi-directional motor sequencing.
* **Maintainability** – Organize Arduino C++ routines cleanly for easy sensor threshold calibration and pin adjustments.

The goal is to build a reliable, interactive robotic vehicle prototype that integrates wireless communication with autonomous obstacle awareness.

---

## Development Status

**Status:** Completed (Academic / Hardware Experiment Project)

Robot Car functions as a complete Bluetooth-controlled and obstacle-avoiding vehicle prototype and can be extended with autonomous navigation or camera streaming in the future.

---

## Future Development

Potential improvements and future enhancements for Robot Car include:

* **Full Autonomous Maze Navigation** – Add a servo-mounted ultrasonic scanner to map left/right clearances and navigate rooms autonomously.
* **Line-Following Mode** – Integrate downward-facing IR sensor arrays to follow black-and-white track paths.
* **ESP32-CAM Live Video Streaming** – Stream real-time first-person video to the mobile or PC remote controller over Wi-Fi.
* **Speed & PWM Throttle Slider** – Add variable speed gears in the remote interface for indoor vs. outdoor driving.
* **LED Headlights & Buzzer Alerts** – Add visual indicators and audio horn/reverse alerts synchronized with obstacle detection and dance routines.

---

## Copyright & Ownership

Robot Car is an original academic hardware project created under the Bigmate brand.

**Copyright © 2026 Swarnamali Dassanayake. All rights reserved.**

All rights to the project source code, circuit design, implementation, and associated materials are reserved by the project owner.

No license is granted for copying, modifying, distributing, or using this project's source code without prior written permission from the copyright owner.

---

## Author

**Swarnamali Dassanayake**  
*BSc (Hons) in Software Engineering*

* **Portfolio:** [https://swarnamalidassanayake.github.io/swarnamali-portfolio/](https://swarnamalidassanayake.github.io/swarnamali-portfolio/)
* **GitHub:** [https://github.com/SwarnamaliDassanayake](https://github.com/SwarnamaliDassanayake)
* **LinkedIn:** [https://www.linkedin.com/in/swarnamali-dassanayake-b97639226/](https://www.linkedin.com/in/swarnamali-dassanayake-b97639226/)

*Designed and developed by Swarnamali Dassanayake | Bigmate*
