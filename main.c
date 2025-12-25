#include "gpio.h"
#include "uart.h"

int main(void)
{
    /* Enable GPIOA clock */
    RCC->AHB1ENR |= RCC_AHB1ENR_GPIOAEN;

    /* Initialize GPIO */
    GPIO_Init(GPIOA, 5, GPIO_MODE_OUTPUT); // LED on PA5

    /* Initialize UART */
    UART_Handle_t huart2;
    huart2.Instance = USART2;
    huart2.BaudRate = 9600;
    UART_Init(&huart2);

    UART_SendString(&huart2, "STM32 GPIO + UART Project\r\n");

    while(1)
    {
        /* Blink LED */
        GPIO_Write(GPIOA, 5, 1);
        for(volatile int i=0; i<100000; i++);
        GPIO_Write(GPIOA, 5, 0);
        for(volatile int i=0; i<100000; i++);

        /* Echo UART characters */
        if(USART2->SR & USART_SR_RXNE)
        {
            char c = UART_ReceiveChar(&huart2);
            UART_SendChar(&huart2, c);
        }
    }
}
