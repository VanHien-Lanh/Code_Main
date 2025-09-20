#include "Rada_2460.h"
#include "UART.h"
#include "debug.h"
#include <string.h>

/**
 * @brief G?i l?nh di?u khi?n radar (qua UART0).
 */
void RADAR_SendCommand(uint8_t cmd) {
    UART_SendData(UART0, cmd);
}

/**
 * @brief X? lý d? li?u radar nh?n v? qua DMA.
 *        Ví d? radar tr? frame có header 0xAA 0x55 + payload.
 */
void RADAR_ProcessData(uint8_t *buf, uint16_t len) {
    if (len < 4) return;  // t?i thi?u ph?i có header + data

    // Ki?m tra header
    if (buf[0] == 0xAA && buf[1] == 0x55) {
        uint16_t payload_len = buf[2];   // byte th? 2 = d? dài payload
        if (payload_len + 3 <= len) {
            // In ra debug d? li?u payload
            Debug_Print("Radar Data: ");
            for (uint16_t i = 0; i < payload_len; i++) {
                char tmp[8];
                sprintf(tmp, "%02X ", buf[3 + i]);
                Debug_Print(tmp);
            }
            Debug_Print("\r\n");
        } else {
            Debug_Print("Radar frame too short!\r\n");
        }
    } else {
        Debug_Print("Invalid Radar Header!\r\n");
    }
}
