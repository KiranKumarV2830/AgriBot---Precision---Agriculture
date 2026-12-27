# AgriBot: Targeted Pesticide Spraying Robot

**Team Innovatrix** | Rapid Prototyping and Design Thinking  
RNS Institute of Technology, Bengaluru

## Overview

**AgriBot** is a low-cost, compact wheeled rover designed to help small vegetable farmers reduce pesticide waste, input costs, and direct chemical exposure. Instead of continuously spraying an entire plot, AgriBot detects target plants using a front-mounted IR sensor and activates its pump only over detected spots.

## Problem Statement

How might we help small vegetable farmers avoid unnecessary chemical exposure and high pesticide costs when managing crop pests? Today workers walk row by row spraying entire plots even when only a few plants are affected. During our field visit, growers reported wasting spray on healthy plants and experiencing fatigue after long spraying shifts.

## How It Works

1. **Detect:** A single front-mounted IR sensor detects nearby plants or target spots along a crop row.
2. **Process:** An **Arduino Uno** reads the digital signal from the IR sensor.
3. **Drive:** An **L293D motor driver** controls the DC motors on the wheeled chassis to move along the row.
4. **Spray:** A **5V relay module** switches on the **water pump** only when a target is detected, skipping empty gaps between plants.

## Hardware Components Used

* **Arduino Uno** (with USB cable)
* **L293D Motor Driver**
* **IR Sensor** (Single)
* **5V Relay Module**
* **Water Pump** (with tubing/nozzle)
* **Wheeled Chassis** (with DC gear motors & wheels)
* **Breadboard**
* **Jumper Wires** (Male-to-Male & Male-to-Female)

## Software & Tools

* **Arduino IDE** (C / C++)

## Getting Started

1. Assemble the wheeled chassis, mount the DC motors, Arduino Uno, L293D driver, breadboard, 5V relay module, pump, and single front-facing IR sensor.
2. Connect the IR sensor output pin, L293D input pins, and 5V relay control pin to the Arduino Uno according to your code's pin definitions.
3. Open `src/agribot_sprayer.ino` in the **Arduino IDE**.
4. Select **Board: Arduino Uno** and the appropriate **COM Port**.
5. Click **Upload** and test with an object in front of the IR sensor to verify pump activation.

## Sustainable Development Goals (SDGs)

* **SDG 2:** Zero Hunger — Protects crops and supports sustainable farming.
* **SDG 3:** Good Health and Well-being — Reduces farmers' direct exposure to harmful pesticides.
* **SDG 12:** Responsible Consumption and Production — Minimizes wasted chemical spray.

## Team Innovatrix

* **Maheshgowda S D** (`1RN26CI256-T`)
* **Dhanyashree** (`1RN26CI404-T`)
* **Krish Raj** (`1RN26CI180-T`)
* **Neha N** (`1RN26CI099-T`)
* **Nagaraja S K** (`1RN26CI026-T`)
* **Kiran Kumar V** (`1RN26CI098-T`)
* **Sahithya** (`1RN26CI401-T`)

## Future Improvements

* Add a tank-level indicator to alert farmers before the liquid runs dry.
* Integrate low-light/multi-angle sensing for better field accuracy.
* Add solar-assisted battery charging for longer row coverage.