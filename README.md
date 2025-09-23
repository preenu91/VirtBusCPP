# Virtual I2C Bus Simulation in C++

This project demonstrates a **virtual I2C bus** in C++ with slave devices, using modern C++ features like `std::shared_ptr` for memory management.  
It simulates master-slave communication on an I2C bus, allowing you to attach devices (e.g., sensors) and perform `write` and `read` operations as you would with real hardware.

---

## Features

- **I2CBus**: Represents the master controller.  
  - Can attach multiple slave devices.
  - Forwards read/write requests to the appropriate slave.

- **I2CSlave**: Abstract base class for any I2C-compatible device.  
  - Defines a standard interface for `write()` and `read()`.
  - Each slave has a 7-bit I2C address.

- **TemperatureSensor**: Example slave device.  
  - Simulates a temperature sensor.  
  - Supports reading temperature data and writing configuration registers.

---
## Output Example

[I2C] Bus created

[I2C] Device attached at address 0x48

[I2C] Write to address 0x48, bytes: 1

[TemperatureSensor] Config write (1 bytes)

[I2C] Read 2 bytes from 0x48

Master received: 25 25
