This is my README
# JSON Serialization for Embedded Systems (w-M-Bus Data)

## Project Overview
This project implements an embedded-friendly JSON serialization library for
smart-meter data. The goal is to convert structured meter readings into a fixed
JSON format suitable for transmission to a gateway or backend system.

w-M-Bus communication, encryption, and real meter interaction are intentionally
out of scope.

---

## Platform and Language
- Platform: Arduino framework
- Language: C / C++
- Reason for choice:
  - Simple embedded toolchain
  - Easy compilation and testing
  - Portable to STM32 and ESP32 platforms
  - No external dependencies

---

## Software Architecture
The project is split into:
- Data model definitions (structures)
- JSON serialization logic
- Example application demonstrating usage

The serialization logic is transport-agnostic and does not depend on UART,
radio, or network interfaces.

---

## Data Model
- GatewayData: gateway metadata such as ID, date, device type, interval, and
  total readings.
- Values: holds device count and device readings.
- DeviceReading: represents one meter device.
- MeterData: represents a single measurement data point.

---

## Public API
```c
JsonStatus serialize_to_json(
    const GatewayData *input,
    char *output,
    size_t output_size
);