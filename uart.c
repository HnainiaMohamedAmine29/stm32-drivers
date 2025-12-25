#include "uart.h"

/* Initialize GPIO for USART2 (PA2=TX, PA3=RX) */
static void UART_GPIO_Init(void)
{
    RCC->AHB1ENR |= RCC_AHB1ENR_GPIOAEN;
    /* Alternate function mode for PA2, PA3 */
    GPIOA->MODER &= ~(0xF << (2*2));
    GPIOA->MODER |=  (0xA << (2*2));
    GPIOA->AFR[0] |= (7 << (2*4)) | (7 << (3*4));
}

/* Initialize UART */
void UART_Init(UART_Handle_t *huart)
{
    RCC->APB1ENR |= RCC_APB1ENR_USART2EN;
    UART_GPIO_Init();
    huart->Instance->CR1 &= ~USART_CR1_UE; // Disable USART
    huart->Instance->BRR = (16000000U / huart->BaudRate); // Assuming APB1=16MHz
    huart->Instance->CR1 |= USART_CR1_TE | USART_CR1_RE; // TX & RX enable
    huart->Instance->CR1 |= USART_CR1_UE; // Enable USART
}

void UART_SendChar(UART_Handle_t *huart, char c)
{
    while(!(huart->Instance->SR & USART_SR_TXE));
    huart->Instance->DR = c;
}

void UART_SendString(UART_Handle_t *huart, const char *str)
{
    while(*str) UART_SendChar(huart, *str++);
}

char UART_ReceiveChar(UART_Handle_t *huart)
{
    while(!(huart->Instance->SR & USART_SR_RXNE));
    return (char)(huart->Instance->DR);
}
