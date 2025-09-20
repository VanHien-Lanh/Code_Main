#include "UART.h"
#include "SN34F788.h"

uint8_t radar_rx_buf[256];
volatile uint8_t radar_data_ready = 0;

void UART0_Init_DMA(void) {
    UART_Init(UART0, 115200);

    DMA_Init(DMA_CH2, (uint32_t)radar_rx_buf, sizeof(radar_rx_buf));
    DMA_Enable(DMA_CH2);
    UART_EnableDMA(UART0, UART_DMA_RX);

    NVIC_EnableIRQ(DMA_IRQn);
}

void DMA_IRQHandler(void) {
    if (DMA_GetIntStatus(DMA_CH2)) {
        DMA_ClearInt(DMA_CH2);
        radar_data_ready = 1;
    }
}
