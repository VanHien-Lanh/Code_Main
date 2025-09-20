#include "Key.h"
#include "SN34F788.h"

volatile uint8_t mode = 0;

void KEY_Init(void) {
    GPIO_Init(KEY0_PORT, KEY0_PIN, GPIO_MODE_INPUT);
    GPIO_EnablePullup(KEY0_PORT, KEY0_PIN);

    // C?u hình ng?t c?nh xu?ng
    GPIO_EXTIConfig(KEY0_PORT, KEY0_PIN, GPIO_FALL_EDGE);
    NVIC_EnableIRQ(PORTB_IRQn);
}

void PORTB_IRQHandler(void) {
    if (GPIO_GetIntStatus(KEY0_PORT, KEY0_PIN)) {
        GPIO_ClearInt(KEY0_PORT, KEY0_PIN);
        mode = (mode + 1) % 3;   // Ð?i mode 0 ? 1 ? 2
    }
}
