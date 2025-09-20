#include "Timer.h"
#include "SN34F780.h"
#include "UART.h"
#include "key.h"

void TIMER0_Init(void) {
    TIMER_Init(TIMER0, 1000); // 1ms tick
    NVIC_EnableIRQ(TIMER0_IRQn);
}

void TIMER0_IRQHandler(void) {
    if (TIMER_GetIntStatus(TIMER0)) {
        TIMER_ClearInt(TIMER0);

        if (mode == 1) {
            UART_SendData(UART0, 0x55); // G?i l?nh radar
        }
    }
}
