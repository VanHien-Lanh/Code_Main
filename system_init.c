#include "system_init.h"

/**
 * @brief Kh?i t?o toàn b? h? th?ng
 */
void System_Init(void)
{
    // Init clock h? th?ng
    SystemClock_Config();

    // Init GPIO (LED, KEY)
    GPIO_Init();

    // Init phím nh?n
    KEY_Init();

    // Init UART + DMA (giao ti?p Radar + Debug)
    UART_DMA_Init();

    // Init UART Debug
    Debug_Init();

    // Init Timer (dùng d?c radar d?nh k? / t?o ng?t)
    Timer_Init();

    // B?t ng?t toàn c?c
    __enable_irq();
}

/**
 * @brief C?u hình clock h? th?ng cho SN34F788
 */
void SystemClock_Config(void)
{
    // tu? chip SN34F788, dây ch? là ví d?
    // gi? s? HCLK = 48MHz t? HIRC
    M0P_CLOCK->CR = (1 << 0); // b?t HIRC
    while (!(M0P_CLOCK->CR & (1 << 1))); // ch? HIRC ?n d?nh

    // ch?n HIRC làm clock chính
    M0P_CLOCK->CFGR = (M0P_CLOCK->CFGR & ~0x03) | 0x01;
}
