PIR-Based Human Motion Detection and Alert System

An Embedded Systems project using Arduino UNO R4 WiFi, a PIR motion sensor, LED and buzzer.

1. Project Overview

The PIR-Based Human Motion Detection and Alert System is an Arduino-based embedded project designed to detect movement and generate an alert automatically.

The system uses a Passive Infrared (PIR) sensor to detect movement in its surroundings. When motion is detected, the Arduino activates an LED and buzzer. When no motion is detected, both outputs are switched OFF.

2. Project Objectives

- Understand the working principle of a PIR motion sensor.
- Interface a digital sensor with a microcontroller.
- Control electronic output devices using Arduino.
- Implement conditional statements in Embedded C++.
- Monitor sensor readings through the Serial Monitor.
- Gain practical experience in hardware interfacing.

3. Components Used

- Arduino UNO R4 WiFi
- PIR motion sensor
- LED
- 220Ω resistor
- Two-pin buzzer
- Breadboard
- Jumper wires
- USB cable

4. Hardware Connections

Component| Arduino Connection
PIR VCC| 5V
PIR GND| GND
PIR OUT| Digital Pin 2
LED positive| Digital Pin 9 through 220Ω resistor
LED negative| GND
Buzzer positive| Digital Pin 8
Buzzer negative| GND

5. Working Principle

The PIR sensor detects changes in infrared radiation associated with movement.

The Arduino continuously reads the digital output of the PIR sensor.

When motion is detected:

- The PIR output becomes HIGH.
- The LED turns ON.
- The buzzer is activated.
- The Serial Monitor displays "MOTION DETECTED!".

When no motion is detected:

- The PIR output becomes LOW.
- The LED turns OFF.
- The buzzer stops.
- The Serial Monitor displays "NO MOTION".

6. Software and Development Tools

- Arduino IDE 2.3.10
- Arduino UNO R4 WiFi board
- Embedded C++ programming
- Arduino digital input/output functions
- Serial Monitor

7. How to Run the Project

1. Connect the PIR sensor, LED and buzzer according to the hardware connection table.
2. Connect the Arduino UNO R4 WiFi to the computer using a USB cable.
3. Open "PIR_Motion_Detection_System.ino" in Arduino IDE.
4. Select Arduino UNO R4 WiFi as the board.
5. Select the correct COM port.
6. Upload the program.
7. Open Serial Monitor and set the baud rate to 9600.
8. Observe the LED and buzzer responses when movement is detected.

8. Testing and Results

The project was implemented and tested using actual hardware.

The PIR sensor successfully detected movement and generated HIGH and LOW digital output signals.

The LED and buzzer responded according to the sensor output.

Sensor Condition| LED| Buzzer
Motion detected (HIGH)| ON| ON
No motion (LOW)| OFF| OFF

The Serial Monitor successfully displayed the corresponding motion detection status.

9. Project Photographs

The repository includes photographs of the hardware setup and Serial Monitor output as evidence of practical implementation and testing.

- "hardware-setup.jpeg"
- "serial-monitor.jpeg"

10. Conclusion

This project successfully demonstrates the interfacing of a PIR motion sensor with an Arduino microcontroller and the control of output devices.

Through this implementation, practical knowledge was gained in sensor interfacing, digital input/output operations, conditional programming and embedded hardware testing.

Author

Sohan Sekhar Nath

B.Tech – Electronics and Communication Engineering

Project Status

Completed and tested on actual hardware.
