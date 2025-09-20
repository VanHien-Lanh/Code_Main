#include "interupt.h"
#include "SN34F788.h"
#include "UART.h"
#include "debug.h"

#ifndef UART0            /* adapt if header names differ */
  #define UART0 UART0 /* keep for conditional compile */
#endif

/* Simple RX ring buffer */
#define RX_BUF_SIZE 256
static volatile uint8_t rx_buf[RX_BUF_SIZE];
static volatile uint16_t rx_head = 0;
static volatile uint16_t rx_tail = 0;

/* optional callback called from IRQ when a byte arrives */
static volatile radar_rx_cb_t rx_cb = 0;

/* push byte into ring buffer (called from IRQ) */
static inline void rx_push(uint8_t b)
{
    uint16_t next = (rx_head + 1) & (RX_BUF_SIZE - 1);
    if (next != rx_tail) { /* drop on overflow */
        rx_buf[rx_head] = b;
        rx_head = next;
    }
}

/* pop byte from ring buffer (called from main) */
static inline int rx_pop(uint8_t *c)
{
    if (rx_head == rx_tail) return 0;
    *c = rx_buf[rx_tail];
    rx_tail = (rx_tail + 1) & (RX_BUF_SIZE - 1);
    return 1;
}

/* public API */
void Radar_SetRxCallback(radar_rx_cb_t cb) { rx_cb = cb; }
size_t Radar_RxAvailable(void) { return (RX_BUF_SIZE + rx_head - rx_tail) & (RX_BUF_SIZE - 1); }
int Radar_RxGetChar(uint8_t *c) { return rx_pop(c); }

/* NVIC enable helper: adapt IRQ name if your device uses different one */
static void nvic_enable_uart0_irq(void)
{
#if defined(UART0_IRQn)
    NVIC_EnableIRQ(UART0_IRQn);
#elif defined(UART0_IRQ)
    NVIC_EnableIRQ(UART0_IRQ);
#else
    /* If IRQ name different, you must enable NVIC manually */
#endif
}

/* Initialize interrupts: enable UART0 IRQ in NVIC and enable UART RX interrupt bits */
void Interrupts_Init(void)
{
    /* Ensure UART0 clock enabled (if not already) */
#if defined(SYS0) && defined(AHBCLKEN_UART0CKEN)
    SYS0->AHBCLKEN_b.UART0CKEN = 1;
#endif

    /* Enable UART RX interrupt in peripheral (names may differ) */
#if defined(UART0) && defined(UART_INT_RXNOTEMPTY)
    UART0->INTEN |= UART_INT_RXNOTEMPTY;
#elif defined(UART0) && defined(UART_INT_RXNE)
    UART0->INTEN |= UART_INT_RXNE;
#else
    /* If no INTEN macro, try generic: enable RX interrupt bit in CTRL/IER */
    #if defined(UART0) && defined(UART0->IER)
        UART0->IER |= (1U << 0); /* adjust bit if needed */
    #endif
#endif

    nvic_enable_uart0_irq();
}

/* ---- UART0 IRQ Handler (name must match startup vector) ----
   If your device uses a different handler name, rename accordingly:
   e.g. void UART0_IRQHandler(void) or void UART0_IRQHandler(void)
-----------------------------------------------------------------*/
void UART0_IRQHandler(void)
{
    /* Read status and drain RX FIFO */
#if defined(UART0) && defined(UART0->STATUS)
    /* Loop while RX not empty */
    while ( (UART0->STATUS & (1U<<0)) /* RXNOTEMPTY placeholder */ )
    {
        uint8_t b = (uint8_t)(UART0->RXFIFO & 0xFF);
        rx_push(b);
        if (rx_cb) rx_cb(b);
    }
#else
    /* Fallback: if specific status names differ, user must adapt here */
#endif
    /* clear interrupt flags if peripheral requires explicit clear */
#if defined(UART0) && defined(UART0->INTCLR)
    UART0->INTCLR = 0xFFFFFFFF; /* adjust mask per datasheet */
#endif
}

/* ---- Example EXTI handler skeleton if radar has GPIO IRQ line ----
   Connect radar DR pin to an external pin and enable EXTI for that pin.
   Rename/adjust according to SN34F780 EXTI registers and NVIC names.
------------------------------------------------------------------*/
#if 0
void EXTI0_IRQHandler(void)
{
    /* check pending and clear */
#if defined(EXTI) && defined(EXTI->PR)
    if (EXTI->PR & (1U<<0)) {
        EXTI->PR = (1U<<0); /* clear pending */
    }
#endif
    /* handle radar data-ready event (e.g. start UART read or toggle flag) */
}
#endif

/* End of file */