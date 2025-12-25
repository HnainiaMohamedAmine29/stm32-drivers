# STM32 Drivers Architecture

## Overview
This project implements **GPIO and UART drivers** for STM32 using register-level programming (CMSIS).

## Layers

1. **Application Layer**
   - `main.c` (Core)
   - LED blinking + UART echo

2. **Driver Layer**
   - `Drivers/gpio` → GPIO driver
   - `Drivers/uart` → UART driver

3. **Hardware Layer**
   - STM32F4 GPIO and USART registers

## Design Principles
- Modular structure
- Bare-metal, no HAL dependency
- Easy to extend (SPI, I2C, DMA)

## Pin Mapping
| Peripheral | Pin |
|------------|-----|
| LED        | PA5 |
| UART TX    | PA2 |
| UART RX    | PA3 |
