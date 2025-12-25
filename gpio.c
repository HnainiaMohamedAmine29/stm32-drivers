#include "gpio.h"

void GPIO_Init(GPIO_TypeDef *GPIOx, uint16_t pin, GPIO_Mode_t mode)
{
    GPIOx->MODER &= ~(3 << (pin * 2));
    if (mode == GPIO_MODE_OUTPUT)
        GPIOx->MODER |= (1 << (pin * 2));
}

void GPIO_Write(GPIO_TypeDef *GPIOx, uint16_t pin, uint8_t state)
{
    if (state)
        GPIOx->ODR |= (1 << pin);
    else
        GPIOx->ODR &= ~(1 << pin);
}

uint8_t GPIO_Read(GPIO_TypeDef *GPIOx, uint16_t pin)
{
    return (GPIOx->IDR & (1 << pin)) ? 1 : 0;
}
