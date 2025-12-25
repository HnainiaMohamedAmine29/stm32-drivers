#ifndef GPIO_H
#define GPIO_H

#include "stm32f4xx.h"

typedef enum {
    GPIO_MODE_INPUT,
    GPIO_MODE_OUTPUT
} GPIO_Mode_t;

void GPIO_Init(GPIO_TypeDef *GPIOx, uint16_t pin, GPIO_Mode_t mode);
void GPIO_Write(GPIO_TypeDef *GPIOx, uint16_t pin, uint8_t state);
uint8_t GPIO_Read(GPIO_TypeDef *GPIOx, uint16_t pin);

#endif
