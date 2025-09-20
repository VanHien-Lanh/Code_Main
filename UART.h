#ifndef __UART_DMA_H
#define __UART_DMA_H

#include "SN34F788.h"

extern uint8_t radar_rx_buf[256];
extern volatile uint8_t radar_data_ready;

void UART0_Init_DMA(void);

#endif
