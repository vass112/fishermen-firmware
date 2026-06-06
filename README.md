# Fishermen LoRa Firmware

ESP32 + Ra-02 (SX1278) LoRa node firmware.

## Pinout

| Ra-02 Pin | ESP32 Pin | Function       |
|-----------|-----------|----------------|
| 3.3V      | 3.3V      | Power          |
| GND       | GND       | Ground         |
| MISO      | GPIO 19   | Hardware SPI   |
| MOSI      | GPIO 23   | Hardware SPI   |
| SCK       | GPIO 18   | Hardware SPI   |
| NSS       | GPIO 5    | Chip Select    |
| DIO0      | GPIO 26   | Interrupt      |
| RST       | GPIO 14   | Reset          |

## Switching Roles

In `src/main.cpp`, change the define near the top:

```cpp
// For a RECEIVER board:
#define MODE_RECEIVER

// For a SENDER board:
// #define MODE_SENDER
```

## Flashing

```bash
pio run --target upload
```

## Serial Monitor

```bash
pio device monitor
```
