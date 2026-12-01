# Smart Industrial Monitoring System using LPC2129 (ARM7)

## Project Overview

The Smart Industrial Monitoring System is an embedded-based monitoring and safety system developed using the LPC2129 ARM7 microcontroller. The system monitors environmental and safety conditions using sensors and processes the sensor data to identify abnormal conditions.

Sensor readings are acquired and processed by the microcontroller. Based on the detected conditions, the system determines the appropriate status and provides visual alerts through LEDs. Sensor information and system status are also transmitted to a PC terminal using UART communication.

## Objectives

- Monitor environmental and industrial safety conditions.
- Acquire sensor data using the LPC2129 microcontroller.
- Detect abnormal conditions using connected sensors.
- Provide visual alerts through LEDs.
- Transmit monitoring information through UART.

## Hardware Components

| Component | Purpose |
|---|---|
| LPC2129 ARM7 Microcontroller | Main processing unit |
| LM35 Temperature Sensor | Temperature monitoring |
| PIR Sensor | Motion detection |
| Flame Sensor | Flame detection |
| Green LED | Normal condition indication |
| Yellow LED | Warning indication |
| Red LED | Danger indication |
| PC/Laptop | UART output monitoring |

## Pin Configuration

| Device | LPC2129 Pin |
|---|---|
| LM35 | P0.28 / AD0.1 |
| PIR Sensor | P0.12 |
| Flame Sensor | P0.11 |
| Green LED | P0.17 |
| Yellow LED | P0.18 |
| Red LED | P0.19 |
| UART0 TX | P0.0 |
| UART0 RX | P0.1 |

*LEDs are active-low.*

## Working Principle

1. The LPC2129 initializes the GPIO, ADC, UART, and required peripherals.
2. The LM35 temperature sensor provides an analog voltage corresponding to temperature.
3. ADC is used to convert the analog temperature signal into a digital value.
4. The PIR sensor monitors motion.
5. The flame sensor monitors flame detection.
6. The microcontroller processes the sensor inputs and determines the system condition.
7. LEDs indicate the corresponding system condition.
8. Sensor readings and system information are transmitted to a PC through UART.

## System Indication

| Condition | Indication |
|---|---|
| SAFE | Green LED |
| WARNING | Yellow LED |
| DANGER | Red LED |

## Software & Tools

- Embedded C
- Keil µVision IDE
- LPC2129 ARM7
- ADC
- GPIO
- UART Communication

## Communication

UART0 is used for serial communication between the LPC2129 and a PC. The monitored sensor information and system status are transmitted and viewed through a serial terminal.

## Applications

- Industrial safety monitoring
- Temperature monitoring
- Motion detection
- Flame detection
- Embedded monitoring systems
