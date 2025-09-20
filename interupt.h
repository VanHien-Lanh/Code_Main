#ifndef __INTERUP_H
#define __INTERUP_H

#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {`   
#endif

void Interrupts_Init(void); /* enable NVIC for UART0 (+ optionally EXTI) */

/* Register a byte-received callback (called from IRQ context) */
typedef void (*radar_rx_cb_t)(uint8_t b);
void Radar_SetRxCallback(radar_rx_cb_t cb);

/* Ring-buffer API (safe to call from main loop) */
size_t Radar_RxAvailable(void);
int    Radar_RxGetChar(uint8_t *c); /* return 1 if char read, 0 if none */

/* IRQ handler prototype (declare so compiler/linker sees it) --
   ensure name matches the symbol in your startup vector.
   If your device uses a different name, update both .c and startup. */
void UART0_IRQHandler(void);

#ifdef __cplusplus
}
#endif

#endif /* __INTERUP_H */