/******************** (C) COPYRIGHT 2020 SONiX *******************************
* COMPANY:		SONiX
* DATE:				2020/11
* AUTHOR:			SA1
* IC:					SN32F780/790
*____________________________________________________________________________
*	REVISION	Date				User		Description
*	1.0				2020/06/24	SA1			1. First version released
*																2. Compatible to CMSIS DFP Architecture in Keil MDK v5.X (http://www.keil.com/dd2/pack/)
*																3. Run HexConvert to generate bin file and show checksum after building.
*	1.1				2020/11/20	SA1			1. Update system_SN32F790.c
*	1.2       2022/07/07  SA1     1. Remove GPIO pull-down setting
*____________________________________________________________________________
* THE PRESENT SOFTWARE WHICH IS FOR GUIDANCE ONLY AIMS AT PROVIDING CUSTOMERS
* WITH CODING INFORMATION REGARDING THEIR PRODUCTS TIME TO MARKET.
* SONiX SHALL NOT BE HELD LIABLE FOR ANY DIRECT, INDIRECT OR CONSEQUENTIAL 
* DAMAGES WITH RESPECT TO ANY CLAIMS ARISING FROM THE CONTENT OF SUCH SOFTWARE
* AND/OR THE USE MADE BY CUSTOMERS OF THE CODING INFORMATION CONTAINED HEREIN 
* IN CONNECTION WITH THEIR PRODUCTS.
*****************************************************************************/
/* USER CODE BEGIN Header */

/* USER CODE END Header */

/*_____ I N C L U D E S ____________________________________________________*/
#include "system_init.h"
#include "GPIO.h"
#include "Key.h"
#include "Timer.h"
#include "UART.h"
#include "debug.h"
#include "Rada_2460.h"

extern void SystemInit(void);   /* RTE device/system file cung c?p */
extern uint32_t SystemCoreClock;

static void delay_ms(volatile uint32_t ms)
{
    while (ms--)
    {
        volatile uint32_t i = SystemCoreClock / 8000; /* approx */
        while (i--) __asm__("nop");
    }
}

/*_____ D E C L A R A T I O N S ____________________________________________*/

void AFIO_Init(void);

/*_____ D E F I N I T I O N S ______________________________________________*/
/*M A C R O S ________________________________________________________*/

/*_____ F U N C T I O N S __________________________________________________*/

/*****************************************************************************
* Function		: main
* Description	: 							
* Input			: None
* Output		: None
* Return		: None
* Note			: None
*****************************************************************************/
//int main(void) {
//    SystemInit();

//    GPIO_Init_All();
//    KEY_Init();
//    TIMER0_Init();
//    UART0_Init_DMA();
//    Debug_Init();

//    while (1) {
//        if (radar_data_ready) {
//            radar_data_ready = 0;
//            Debug_Print("Radar Data: ");
//            Debug_Print((char*)radar_rx_buf);
//            Debug_Print("\r\n");
//        }
//    }
//}
int main(void) {
    System_Init();   // Init toàn h? th?ng

    // B?t d?u radar
    RADAR_SendCommand(RADAR_CMD_START);

    while (1) {
        if (radar_data_ready) {
            radar_data_ready = 0;

            // X? lý d? li?u radar
            RADAR_ProcessData(radar_rx_buf, sizeof(radar_rx_buf));
        }
    }
}
/*****************************************************************************
* Function		: 
* Description	: 
* Input				: None
* Output			: None
* Return			: None
* Note				: 1. User SHALL define PKG on demand.
*****************************************************************************/

/*****************************************************************************
* Function		: HardFault_Handler
* Description	: ISR of Hard fault interrupt
* Input			: None
* Output		: None
* Return		: None
* Note			: None
*****************************************************************************/
'__irq' void HardFault_Handler(void)
{
	NVIC_SystemReset();
}
