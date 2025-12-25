#ifndef UART_H
#define UART_H

#include "stm32f4xx.h"

/* UART handle structure */
typedef struct
{
    USART_TypeDef *Instance;
    uint32_t BaudRate;
} UART_Handle_t;

/* ================= API ================= */
void UART_Init(UART_Handle_t *huart);
void UART_SendChar(UART_Handle_t *huart, char c);
void UART_SendString(UART_Handle_t *huart, const char *str);
char UART_ReceiveChar(UART_Handle_t *huart);

#endif
