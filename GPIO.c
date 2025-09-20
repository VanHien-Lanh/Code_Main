#include "GPIO.h"
#include "SN34F788.h"

void GPIO_Init_All(void) {
    // CAu hình LED1 output
    GPIO_Init(LED1_PORT, LED1_PIN, GPIO_MODE_OUTPUT);
    GPIO_ClrBit(LED1_PORT, LED1_PIN);   // T?t LED ban d?u
}
