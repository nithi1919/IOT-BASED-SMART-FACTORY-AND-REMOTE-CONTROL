# IOT-BASED-SMART-FACTORY-AND-REMOTE-CONTROL
This project implements a dual-controller IoT-based smart home automation system using ARM7 (LPC2129) and ESP8266. The main objective is to enable remote appliance control while maintaining deterministic embedded hardware execution.

## 2. System Architecture

The system consists of two main layers:

### A. IoT Communication Layer (ESP8266)

- Connects to Wi-Fi
- Communicates with Arduino IoT Cloud
- Sends control commands via UART

### B. Embedded Control Layer (LPC2129 -- ARM7)

- Configures UART (9600 baud)
- Receives serial commands
- Parses string commands
- Controls GPIO outputs
- Displays status on 16x2 LCD

---

## 3. Working Principle

1. User toggles a switch on the IoT dashboard.
2. ESP8266 detects variable change.
3. ESP sends a string command via UART.
4. LPC2129 receives the command.
5. LPC compares string using strcmp().
6. GPIO is controlled accordingly.
7. LCD displays updated status


## 4. Technical Concepts Used

- UART Serial Communication
- String Parsing in Embedded C
- GPIO Bit Manipulation
- 4-bit LCD Interfacing
- Dual-Controller Firmware Architecture

---

## 5. Learning Outcomes

Through this project, I gained hands-on experience in:

- ARM7 register-level programming
- UART configuration and debugging
- Hardware-software integration
- Embedded firmware structuring
- Real-time peripheral control

---

## 6. Future Improvements

- Interrupt-based UART
- Relay control for real appliances
- Sensor integration
- Status feedback to cloud
- Relay control for real appliances
- Sensor integration
- Status feedback to cloud
