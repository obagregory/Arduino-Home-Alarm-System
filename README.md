# Arduino Home Alarm System

## Project Overview

A collaborative university engineering project focused on designing, simulating and implementing an Arduino-based home security alarm system.

The system uses a passive infrared (PIR) sensor to detect motion and provides real-time visual and audible alerts through an LCD display, LED and piezo buzzer.

## Project Objectives

- Develop an embedded motion detection system.
- Interface electronic sensors with an Arduino microcontroller.
- Implement automated visual and audible warning mechanisms.
- Validate circuit functionality through Tinkercad simulation.
- Develop and test a physical hardware prototype.

## Technologies and Tools

- Arduino Uno R3
- Embedded C/C++
- Arduino IDE
- Autodesk Tinkercad
- LiquidCrystal library
- Digital input/output
- Electronic circuit design
- Hardware prototyping and debugging

## Hardware Components

| Component | Purpose |
|---|---|
| Arduino Uno R3 | Microcontroller |
| PIR motion sensor | Motion detection |
| 16×2 LCD | System status display |
| Piezo buzzer | Audible warning |
| Red LED | Visual warning |
| Potentiometer | LCD contrast adjustment |
| Resistors | Current limiting |
| Breadboard | Circuit prototyping |
| Jumper wires | Electrical connections |

## System Operation

The firmware continuously monitors the PIR sensor and operates in two conditions:

| Function | Safe condition | Alert condition |
|---|---|---|
| Motion detection | No motion | Motion detected |
| LCD display | SAFE | ALERT |
| Red LED | OFF | ON |
| Buzzer | OFF | 500 Hz audible alert |

## Circuit Simulation

The circuit was designed and simulated using Autodesk Tinkercad.

![Circuit Simulation](images/circuit_simulation.png)

## Physical Hardware Implementation

The project progressed from circuit simulation to physical hardware assembly and testing.

![Hardware Prototype](images/hardware_prototype.png)

## Pin Configuration

| Component | Arduino Pin |
|---|---|
| PIR sensor | D4 |
| Red LED | D7 |
| Piezo buzzer | D8 |
| LCD RS | D13 |
| LCD Enable | D12 |
| LCD D4 | D6 |
| LCD D5 | D5 |
| LCD D6 | D3 |
| LCD D7 | D2 |

## Personal Contributions

This project was completed collaboratively as part of a university engineering team.

My individual contributions included:

- Developing embedded C/C++ firmware.
- Designing electronic circuits.
- Creating and testing Tinkercad simulations.
- Assembling and wiring physical hardware.
- Implementing sensor interfacing.
- Programming the LCD display.
- Developing buzzer and alarm control logic.
- Conducting hardware testing and debugging.
- Preparing technical project documentation.

## Repository Structure

- `firmware/Home_Alarm_System.ino` — Arduino firmware.
- `images/circuit_simulation.png` — Tinkercad circuit design.
- `images/hardware-prototype.png` — Physical hardware implementation.
- `README.md` — Project documentation.

## Running the Project

1. Open the Arduino firmware in Arduino IDE.
2. Ensure the LiquidCrystal library is available.
3. Assemble the circuit according to the pin configuration.
4. Select Arduino Uno as the target board.
5. Compile and upload the firmware.
6. Trigger the PIR sensor and observe the system response.

## Limitations and Future Improvements

- Replace blocking delays with non-blocking timing using millis().
- Implement configurable alarm sensitivity.
- Introduce alarm arming and disarming functionality.
- Add wireless notifications and remote monitoring.
- Expand sensor integration.

## Engineering Skills Demonstrated

Embedded programming, microcontroller interfacing, electronic circuit design, sensor integration, hardware debugging, system prototyping, technical documentation and engineering teamwork.

## Disclaimer

This project is an academic proof-of-concept prototype and is not intended to replace a certified commercial security system.
