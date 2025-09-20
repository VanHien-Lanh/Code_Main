#include "debug.h"
#include "SN34F788.h"

void Debug_Init(void) {
    UART_Init(UART1, 115200);  // UART1 cho debug
}

void Debug_Print(char *msg) {
    UART_SendString(UART1, msg);
}
