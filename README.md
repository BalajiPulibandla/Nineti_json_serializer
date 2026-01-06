# JSON Serialization Library for w-M-Bus Meter Data

## Project Overview
This project implements an embedded-friendly JSON serialization library for smart meter
data. The library converts structured meter readings into a predefined JSON format suitable
for gateway or backend communication.

w-M-Bus radio communication, OMS parsing, encryption, and real meter interaction are
explicitly out of scope.

## Platform & Language
- Platform: ESP-IDF (ESP32)
- Language: C

**Justification:**  
ESP-IDF provides a realistic embedded environment with constrained memory and no external
JSON libraries, making it suitable for embedded-oriented design.

## Data Model
The internal data model represents:
- Gateway metadata (ID, date, device type, interval, total readings)
- Multiple devices
- Per-device measurement data with timestamps and values

The data structures are defined in `json_serializer.h`.

## Public API
```c
int serialize_to_json(
    const gateway_data_t *data,
    char *output,
    size_t output_size
);
