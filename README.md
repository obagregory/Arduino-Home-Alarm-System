
# Arduino Home Alarm System

## Project Overview

A collaborative university engineering project focused on designing, simulating and implementing an Arduino-based home security alarm system.

The system uses a passive infrared (PIR) sensor to detect motion and provides visual and audible alerts through an LCD display, LED and piezo buzzer.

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
- Digital input/output (GPIO)
- Electronic circuit design
- Hardware prototyping and debugging

## Hardware Components

| Component | Purpose |
|---|---|
| Arduino Uno R3 | Microcontroller |
| PIR motion sensor | Motion detection |
| 16x2 LCD | System status display |
| Piezo buzzer | Audible warning |
| Red LED | Visual warning |
| Potentiometer | LCD contrast adjustment |
| Resistors | Current limiting |
| Breadboard | Circuit prototyping |
| Jumper wires | Electrical connections |

## System Architecture

```mermaid
flowchart TD
    A[PIR Motion Sensor] --> B[Arduino Uno]
    B --> C{Motion Detected?}
    C -->|Yes| D[LCD: ALERT]
    C -->|Yes| E[Red LED ON]
    C -->|Yes| F[Buzzer Activated]
    C -->|No| G[LCD: SAFE]
    C -->|No| H[Red LED OFF]
    C -->|No| I[Buzzer OFF]
```

## System Operation

The Arduino firmware repeatedly monitors the PIR sensor and operates in two conditions.

| Function | Safe Condition | Alert Condition |
|---|---|---|
| Motion detection | No motion | Motion detected |
| LCD display | SAFE | ALERT |
| Red LED | OFF | ON |
| Buzzer | OFF | 500 Hz audible alert |

When motion is detected, the Arduino activates the red LED, displays ALERT on the LCD and generates a 500 Hz audible warning for one second.

When no motion is detected, the LCD displays SAFE, the LED switches off and the buzzer is deactivated.

## Circuit Simulation

The circuit was designed and simulated using Autodesk Tinkercad to evaluate sensor interfacing, circuit connections and alarm functionality before physical implementation.

![Circuit Simulation](images/circuit_simulation.png)

## Physical Hardware Implementation

Following the simulation stage, the circuit was assembled using an Arduino Uno, breadboard, electronic components and jumper wires.

The physical prototype was used to demonstrate motion detection, LCD communication and alarm functionality.

![Hardware Prototype](images/hardware-prototype.webp)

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
- Collaborating with team members during system development and integration.

## Repository Structure

```text
Arduino-Home-Alarm-System/
|
|-- firmware/
|   |-- Home_Alarm_System.ino
|
|-- images/
|   |-- circuit_simulation.png
|   |-- hardware-prototype.webp
|
|-- README.md
```

## Running the Project

1. Download the Arduino firmware from the firmware folder.
2. Open Home_Alarm_System.ino in Arduino IDE.
3. Ensure the LiquidCrystal library is available.
4. Assemble the circuit according to the circuit diagram and pin configuration.
5. Connect the Arduino Uno to your computer.
6. Select Arduino Uno as the target board.
7. Select the appropriate serial port.
8. Compile and upload the firmware.
9. Allow the PIR sensor to stabilise.
10. Trigger the PIR sensor and observe the system response.

## Engineering Skills Demonstrated

- Embedded C/C++ programming
- Microcontroller programming
- GPIO configuration
- Sensor integration
- LCD interfacing
- Electronic circuit design
- Hardware assembly
- Hardware testing and troubleshooting
- System integration
- Technical documentation
- Engineering teamwork

## Limitations

- The current firmware uses blocking delays.
- Motion detection depends on the PIR sensor's operating characteristics.
- The system does not include remote monitoring.
- The documented firmware represents the PIR-based implementation of the group project.
- Quantitative detection accuracy and response-time measurements are not available.

## Future Improvements

- Replace blocking delays with non-blocking timing using millis().
- Introduce configurable alarm sensitivity.
- Implement alarm arming and disarming functionality.
- Integrate additional sensors for improved detection.
- Introduce wireless notifications and remote monitoring.
- Develop a dedicated PCB for a more compact implementation.
- Conduct quantitative performance and reliability testing.

## Project Outcome

The project demonstrated the integration of embedded software, electronic circuit design and physical hardware prototyping to develop a functional motion-based alarm system.

It provided practical experience in translating a system requirement into an embedded engineering solution through simulation, implementation, testing and collaborative development.

## Project Type

University Group Engineering Project

## Disclaimer

This project is an academic proof-of-concept prototype and is not intended to replace a certified commercial security system.
