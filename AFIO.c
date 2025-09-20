/******************** (C) COPYRIGHT 2022 SONiX *******************************
* COMPANY:			SONiX
* DATE:					2022/12
* AUTHOR:				SA1
* IC:						SN34F780
* DESCRIPTION:	PFPA related functions.
*____________________________________________________________________________
*	REVISION	Date				User		Description
*	1.0				2022/12/01	SA1			1. First version release
*
*____________________________________________________________________________
* THE PRESENT SOFTWARE WHICH IS FOR GUIDANCE ONLY AIMS AT PROVIDING CUSTOMERS
* WITH CODING INFORMATION REGARDING THEIR PRODUCTS TIME TO MARKET.
* SONiX SHALL NOT BE HELD LIABLE FOR ANY DIRECT, INDIRECT OR CONSEQUENTIAL 
* DAMAGES WITH RESPECT TO ANY CLAIMS ARISING FROM THE CONTENT OF SUCH SOFTWARE
* AND/OR THE USE MADE BY CUSTOMERS OF THE CODING INFORMATION CONTAINED HEREIN 
* IN CONNECTION WITH THEIR PRODUCTS.
*****************************************************************************/

/*_____ I N C L U D E S ____________________________________________________*/
#include "SN34F780.h"

/*_____ D E F I N I T I O N S ______________________________________________*/

//void AFIO_Init(void);
//-------- <<< Use Configuration Wizard in Context Menu >>> ------------------
//--------------------- P0 AFIO0 Configuration -------------------------------
//<h>	P0 AFIO0
// <o0.0..4> IO0=
// 			<0=> P0.0
// 			<1=> SCK0
// 			<2=> MO2
// 			<3=> DOUT2
// 			<6=> CT16B0_PWM2
// 			<7=> CT16B0_PWM3N
// 			<8=> CT16B0_PWM1N
// 			<9=> CT16B2_PWM3
// 			<10=> CT16B0_PWM0
// 			<11=> CT16B2_PWM0
// 			<12=> CT16B8_PWM0
// 			<13=> LCM_AD0
// 			<14=> CAN_RX0
// 			<16=> SI2
// 			<20=> SDIO_D0
// <o0.5..9> IO1=
// 			<0=> P0.1
// 			<1=> UTXD2
// 			<2=> URXD2
// 			<3=> SEL0
// 			<4=> SCK1
// 			<5=> SCL1
// 			<6=> BCLK1
// 			<8=> CT16B0_PWM1
// 			<9=> CT16B0_PWM2N
// 			<10=> CT16B0_PWM3
// 			<11=> CT16B2_PWM2
// 			<12=> CT16B8_PWM1
// 			<13=> LCM_AD1
// 			<14=> CAN_TX0
// 			<15=> ETH_MII_RX_ER
// 			<16=> IRDA_TXD2
// 			<18=> IRDA_RXDL2
// 			<20=> SDIO_D1
// <o0.10..14> IO2=
// 			<0=> P0.2
// 			<1=> URXD2
// 			<2=> MI0
// 			<3=> SDA1
// 			<4=> CAN_RX1
// 			<8=> CT16B0_PWM0
// 			<9=> CT16B5_PWM3
// 			<10=> CT16B0_PWM3N
// 			<11=> CT16B2_PWM3
// 			<12=> CT16B8_PWM2
// 			<13=> LCM_AD2
// 			<14=> ETH_RMII_TX_EN
// 			<15=> ETH_MII_TX_EN
// 			<16=> SO0
// 			<18=> IRDA_RXDL2
// 			<20=> SDIO_D2
//</h>

#define P0_AFIO0_VAL								0x00000000
//--------------------- P0 AFIO1 Configuration -------------------------------
//<h>	P0 AFIO1
// <o0.20..24> IO10=
//			<0=> P0.10
//			<1=> UTXD0
//			<2=> UTXD4
//			<3=> SCL0
//			<4=> CAN_TX1
//			<6=> CT16B0_BRK
//			<7=> CT16B1_PWM2
//			<8=> CT16B2_PWM0
//			<9=> CT16B3_PWM0N
//			<10=> CT16B4_PWM0
//			<11=> CT16B4_PWM1N
//			<12=> CT16B8_PWM5
//			<13=> LCD_D5
//			<14=> LCM_CS
//			<15=> CLKOUT3
//			<16=> IRDA_TXD0
//			<17=> IRDA_TXD4
// <o0.25..29> IO11=
//			<0=> P0.11
//			<1=> URXD0
//			<2=> UCTS3
//			<3=> SDA0
//			<6=> CT16B2_CAP0
//			<7=> CT16B1_PWM3
//			<8=> CT16B2_PWM1
//			<9=> CT16B3_PWM1N
//			<10=> CT16B4_PWM1
//			<11=> CT16B4_PWM0N
//			<12=> CT16B8_PWM6
//			<13=> LCD_VSYNC
//			<15=> USB_DRVBUS
//			<18=> IRDA_RXDL0
//</h>

#define P0_AFIO1_VAL								0x00000000
//--------------------- P0 AFIO2 Configuration -------------------------------
//<h>	P0 AFIO2
// <o0.0..4> IO12=
//			<0=> P0.12
//			<1=> SCK1
//			<3=> SDA2
//			<7=> CT16B0_PWM3
//			<8=> CT16B0_PWM0N
//			<10=> CT16B5_PWM3
//			<11=> USB_DRVBUS
//			<12=> CT16B8_PWM8
//			<13=> LCD_D3
//			<14=> SDIO_D1
//			<15=> CLKOUT2
// <o0.5..9> IO13=
//			<0=> P0.13
//			<1=> SEL1
//			<6=> CT16B4_CAP0
//			<7=> CT16B0_PWM2
//			<10=> CT16B5_PWM2
//			<12=> CT16B8_PWM7
//			<13=> LCD_D2
//			<14=> SDIO_D0
// <o0.10..14> IO14=
//			<0=> P0.14
//			<1=> URXD5
//			<2=> SCK1
//			<3=> SDA0
//			<5=> BCLK1
//			<7=> CT16B0_PWM1
//			<10=> CT16B5_PWM1
//			<12=> CT16B8_PWM6
//			<13=> LCD_D1
//			<14=> SDIO_D7
//			<18=> IRDA_RXDL5
// <o0.15..19> IO15=
//			<0=> P0.15
//			<1=> UTXD5
//			<3=> SCL0
//			<7=> CT16B0_PWM0
//			<10=> CT16B5_PWM0
//			<12=> CT16B8_PWM5
//			<13=> LCD_D0
//			<14=> SDIO_D6
//			<16=> IRDA_TXD5
//</h>

#define P0_AFIO2_VAL								0x00000000
//--------------------- P0 AFIO3 Configuration -------------------------------
//<h>	P0 AFIO3
// <o0.10..14> IO20=
//			<0=> P0.20
//			<5=> SDA1
//			<12=> CT16B8_PWM1
//			<14=> LCM_CS
//</h>

#define P0_AFIO3_VAL								0x00000000
//--------------------- P1 AFIO0 Configuration -------------------------------
//<h>	P1 AFIO0
// <o0.0..4> IO0=
//			<0=> P1.0
//			<1=> UTXD4
//			<2=> URXD0
//			<3=> SCK0
//			<4=> SCK2
//			<5=> SDA1
//			<6=> BCLK0
//			<7=> BCLK2
//			<8=> CAN_RX0
//			<9=> CT16B2_PWM1
//			<10=> CT16B5_PWM2
//			<12=> CT16B8_PWM3
//			<13=> LCD_D16
//			<15=> SWO
//			<16=> IRDA_TXD4
//			<18=> IRDA_RXDL0
// <o0.5..9> IO1=
//			<0=> P1.1
//			<1=> URXD4
//			<2=> MI0
//			<3=> MI2
//			<4=> SCL0
//			<5=> SDA2
//			<7=> DIN1
//			<8=> CAN_TX0
//			<9=> CT16B1_PWM0
//			<10=> CT16B5_PWM0
//			<12=> CT16B8_PWM4
//			<13=> LCD_D17
//			<14=> LCM_CS
//			<16=> SO0
//			<17=> SO2
//			<18=> IRDA_RXDL4
// <o0.10..14> IO2=
//			<0=> P1.2
//			<1=> URXD4
//			<2=> MO0
//			<3=> MO2
//			<4=> SDA0
//			<5=> DOUT0
//			<6=> DOUT1
//			<7=> DOUT2
//			<8=> CAN_STBY0
//			<9=> CAN_RX1
//			<10=> CT16B1_PWM1
//			<11=> CT16B4_PWM0N
//			<12=> CT16B5_PWM1
//			<13=> LCD_D10
//			<15=> ETH_PPS_OUT
//			<16=> SI0
//			<17=> SI2
//			<18=> IRDA_RXDL4
// <o0.15..19> IO3=
//			<0=> P1.3
//			<1=> URXD2
//			<2=> DIN0
//			<8=> CAN_STBY1
//			<10=> CT16B3_PWM0N
//			<11=> CT16B4_PWM1N
//			<12=> CT16B8_PWM7
//			<13=> LCD_DE
//			<18=> IRDA_RXDL2
// <o0.20..24> IO4=
//			<0=> P1.4
//			<1=> UTXD2
//			<2=> URXD4
//			<3=> SCL0
//			<7=> CAN_RX1
//			<8=> CT16B2_PWM0
//			<9=> CT16B2_PWM2
//			<10=> CT16B3_PWM0
//			<11=> CT16B4_PWM1
//			<12=> CT16B8_PWM8
//			<13=> LCD_D6
//			<14=> SDIO_D4
//			<15=> ETH_MII_TXD3
//			<16=> IRDA_TXD2
//			<18=> IRDA_RXDL4
// <o0.25..29> IO5=
//			<0=> P1.5
//			<1=> UTXD4
//			<2=> SEL1
//			<3=> SDA0
//			<4=> SDA1
//			<5=> WS1
//			<7=> CAN_TX1
//			<8=> CT16B2_PWM1
//			<9=> CT16B2_PWM3
//			<10=> CT16B3_PWM1
//			<11=> CT16B4_PWM0
//			<12=> CT16B8_PWM9
//			<13=> LCD_D7
//			<14=> SDIO_D5
//			<16=> IRDA_TXD4
//</h>

#define P1_AFIO0_VAL								0x00000000
//--------------------- P1 AFIO1 Configuration -------------------------------
//<h>	P1 AFIO1
// <o0.0..4> IO6=
//			<0=> P1.6
//			<1=> URXD2
//			<2=> URXD3
//			<3=> MI2
//			<4=> BCLK1
//			<8=> CT16B2_PWM2
//			<9=> CT16B5_PWM2
//			<12=> CT16B8_PWM0
//			<13=> LCD_D4
//			<14=> SDIO_D3
//			<16=> SO2
//			<18=> IRDA_RXDL2
//			<20=> IRDA_RXDL3
// <o0.5..9> IO7=
//			<0=> P1.7
//			<1=> UTXD2
//			<2=> UTXD3
//			<3=> SEL0
//			<4=> SCK2
//			<6=> BCLK2
//			<8=> CT16B2_PWM1
//			<9=> CT16B5_PWM1
//			<12=> CT16B8_PWM11
//			<13=> LCD_D8
//			<14=> SDIO_D2
//			<16=> IRDA_TXD2
//			<17=> IRDA_TXD3
// <o0.10..14> IO8=
//			<0=> P1.8
//			<1=> URXD1
//			<2=> URTS3
//			<3=> UTXD0
//			<4=> SEL0
//			<5=> SCK1
//			<6=> SEL2
//			<7=> SCL1
//			<8=> WS0
//			<9=> WS2
//			<10=> CT16B2_PWM0
//			<12=> CT16B8_PWM10
//			<13=> LCM_AD3
//			<14=> LCD_DE
//			<16=> IRDA_TXD0
//			<18=> IRDA_RXDL1
// <o0.15..19> IO9=
//			<0=> P1.9
//			<1=> UTXD1
//			<2=> URXD3
//			<3=> SEL1
//			<4=> SDA1
//			<5=> SCL1
//			<6=> WS1
//			<7=> CAN_STBY0
//			<9=> CT16B5_PWM0
//			<12=> CT16B8_PWM9
//			<16=> IRDA_TXD1
//			<18=> IRDA_RXDL3
// <o0.20..24> IO10=
//			<0=> P1.10
//			<1=> UTXD4
//			<2=> MI1
//			<3=> MO2
//			<4=> SCL1
//			<5=> SDA1
//			<6=> DIN1
//			<7=> DOUT2
//			<9=> CT16B2_PWM3
//			<12=> CT16B8_PWM1
//			<13=> LCD_D9
//			<14=> SDIO_CK
//			<16=> SO1
//			<17=> SI2
//			<18=> IRDA_TXD4
// <o0.25..29> IO11=
//			<0=> P1.11
//			<1=> URXD4
//			<2=> URTS2
//			<3=> MO1
//			<4=> SDA1
//			<11=> CT16B8_PWM2
//			<12=> LCM_A0
//			<13=> LCD_D11
//			<14=> SDIO_CMD
//			<16=> SI1
//			<18=> IRDA_RXDL4
//</h>

#define P1_AFIO1_VAL								0x00000000
//--------------------- P1 AFIO2 Configuration -------------------------------
//<h>	P1 AFIO2
// <o0.0..4> IO12=
//			<0=> P1.12
//			<1=> SEL1
//			<2=> SCK2
//			<3=> WS1
//			<4=> BCLK2
//			<5=> CAN_RX0
//			<6=> CAN_RX1
//			<7=> CT16B0_BRK
//			<8=> CT16B0_PWM0
//			<9=> CT16B1_PWM0
//			<10=> CT16B3_PWM1
//			<11=> CT16B4_PWM1
//			<12=> CT16B5_PWM0
//			<13=> LCM_AD4
//			<14=> ETH_RMII_TXD0
//			<15=> ETH_MII_TXD0
//			<20=> SDIO_CK
// <o0.5..9> IO13=
//			<0=> P1.13
//			<1=> UCTS2
//			<2=> SCK1
//			<3=> SCL1
//			<4=> SCL2
//			<5=> BCLK1
//			<6=> CAN_TX0
//			<7=> CAN_TX1
//			<8=> CT16B0_PWM0N
//			<9=> CT16B1_PWM1
//			<10=> CT16B3_PWM1N
//			<11=> CT16B4_PWM1N
//			<13=> LCM_AD5
//			<14=> ETH_RMII_TXD1
//			<15=> ETH_MII_TXD1
//			<20=> SDIO_CMD
// <o0.10..14> IO14=
//			<0=> P1.14
//			<1=> URTS2
//			<2=> MI1
//			<3=> SDA1
//			<4=> SDA2
//			<6=> CAN_STBY0
//			<8=> CT16B0_PWM1N
//			<9=> CT16B1_PWM2
//			<10=> CT16B3_PWM0
//			<11=> CT16B4_PWM0
//			<12=> CT16B8_PWM3
//			<14=> LCM_AD6
//			<16=> SO1
// <o0.15..19> IO15=
//			<0=> P1.15
//			<2=> MO1
//			<3=> DOUT1
//			<4=> SCL2
//			<6=> CT16B5_CAP0
//			<7=> CT16B3_PWM1
//			<8=> CT16B0_PWM2N
//			<9=> CT16B1_PWM3
//			<10=> CT16B3_PWM0N
//			<11=> CT16B4_PWM1
//			<12=> CT16B8_PWM4
//			<14=> LCM_AD7
//			<16=> SI1
//</h>

#define P1_AFIO2_VAL								0x00000000
//--------------------- P2 AFIO0 Configuration -------------------------------
//<h>	P2 AFIO0
// <o0.0..4> IO0=
//			<0=> P2.0
//			<1=> UTXD3
//			<2=> URXD0
//			<3=> UCTS1
//			<5=> SCL1
//			<6=> CAN_STBY1
//			<7=> CT16B2_PWM0
//			<9=> CT16B1_PWM0
//			<11=> CT16B5_PWM0
//			<12=> ADC0_AIN0
//			<13=> SDIO_CK
//			<14=> ETH_MII_CRS
//			<15=> USB_DRVBUS
//			<16=> IRDA_TXD3
//			<18=> IRDA_RXDL0
// <o0.5..9> IO1=
//			<0=> P2.1
//			<1=> URXD3
//			<2=> UTXD0
//			<3=> UTXD3
//			<4=> URTS1
//			<5=> SDA1
//			<6=> CAN_RX1
//			<7=> CT16B2_PWM1
//			<8=> CT16B3_PWM0N
//			<11=> CT16B5_PWM1
//			<12=> ADC0_AIN1
//			<13=> SDIO_CMD
//			<14=> ETH_RMII_REF_CLK
//			<15=> ETH_MII_RX_CLK
//			<16=> IRDA_TXD0
//			<17=> IRDA_TXD3
//			<18=> IRDA_RXDL3
// <o0.10..14> IO2=
//			<0=> P2.2
//			<1=> UTXD1
//			<6=> CAN_TX1
//			<7=> CT16B2_PWM2
//			<8=> CT16B3_PWM0
//			<11=> CT16B5_PWM2
//			<12=> ADC0_AIN2
//			<14=> LCM_CS
//			<15=> ETH_MDIO
//			<16=> IRDA_TXD1
// <o0.15..19> IO3=
//			<0=> P2.3
//			<1=> URXD1
//			<7=> CT16B2_PWM3
//			<8=> CT16B3_PWM1
//			<11=> CT16B5_PWM3
//			<12=> ADC0_AIN3
//			<15=> ETH_MII_COL
//			<18=> IRDA_RXDL1
// <o0.20..24> IO4=
//			<0=> P2.4
//			<1=> UTXD5
//			<2=> SEL0
//			<3=> SEL2
//			<4=> WS0
//			<5=> WS2
//			<6=> CT16B0_PWM1N
//			<7=> CT16B1_PWM1
//			<8=> CT16B3_PWM1N
//			<9=> CT16B4_PWM1N
//			<12=> ADC0_AIN4
//			<13=> LCD_HSYNC
//			<14=> LCM_AD10
//			<15=> USB_DRVBUS
//			<16=> IRDA_TXD5
// <o0.25..29> IO5=
//			<0=> P2.5
//			<1=> URXD5
//			<2=> SCK0
//			<3=> BCLK0
//			<6=> CT16B0_PWM1
//			<7=> CT16B0_PWM0N
//			<8=> CT16B2_PWM0
//			<9=> CT16B4_PWM1
//			<12=> ADC0_AIN5
//			<13=> LCM_AD11
//			<18=> IRDA_RXDL5
//			<20=> SDIO_D3
//</h>

#define P2_AFIO0_VAL								0x00000000
//--------------------- P2 AFIO1 Configuration -------------------------------
//<h>	P2 AFIO1
// <o0.0..4> IO6=
//			<0=> P2.6
//			<1=> UCTS2
//			<2=> MI0
//			<5=> CT16B8_PWM2
//			<6=> CT16B0_PWM0
//			<7=> CT16B0_PWM2N
//			<8=> CT16B3_PWM0
//			<9=> CT16B4_PWM0N
//			<10=> CT16B4_PWM1
//			<11=> CT16B5_PWM0
//			<12=> ADC0_AIN6
//			<13=> LCM_AD12
//			<14=> LCD_PIXCLK
//			<15=> CT16B0_BRK
//			<16=> SO0
//			<20=> SDIO_D4
// <o0.5..9> IO7=
//			<0=> P2.7
//			<1=> MO0
//			<2=> DOUT0
//			<6=> CT16B0_PWM0N
//			<7=> CT16B0_PWM2
//			<8=> CT16B1_PWM2
//			<9=> CT16B4_PWM0
//			<11=> CT16B5_PWM1
//			<12=> ADC0_AIN7
//			<13=> LCM_AD13
//			<14=> ETH_MII_RX_DV
//			<15=> ETH_RMII_CRS_DV
//			<16=> SI0
//			<20=> SDIO_D5
// <o0.10..14> IO8=
//			<0=> P2.8
//			<1=> URXD1
//			<2=> MO2
//			<3=> DIN0
//			<5=> DOUT2
//			<7=> CT16B0_PWM1N
//			<8=> CT16B0_PWM2
//			<11=> CT16B5_PWM2
//			<12=> ADC0_AIN8
//			<13=> LCM_AD14
//			<14=> CAN_STBY1
//			<15=> ETH_MII_RXD2
//			<16=> SI2
//			<18=> IRDA_RXDL1
//			<20=> SDIO_D6
// <o0.15..19> IO9=
//			<0=> P2.9
//			<1=> URTS2
//			<2=> SCK1
//			<3=> BCLK1
//			<6=> CT16B1_PWM3
//			<7=> CT16B0_PWM1
//			<8=> CT16B0_PWM2N
//			<11=> CT16B5_PWM3
//			<12=> ADC0_AIN9
//			<13=> LCM_AD15
//			<14=> CAN_STBY0
//			<15=> ETH_MII_RXD3
//			<20=> SDIO_D7
// <o0.20..24> IO10=
//			<0=> P2.10
//			<1=> UTXD5
//			<2=> SCL2
//			<12=> ADC0_AIN10
//			<13=> LCM_AD16
//			<16=> IRDA_TXD5
// <o0.25..29> IO11=
//			<0=> P2.11
//			<1=> URXD5
//			<2=> MO2
//			<3=> MO1
//			<4=> SDA2
//			<5=> DOUT2
//			<6=> DOUT1
//			<12=> ADC0_AIN11
//			<13=> LCM_AD17
//			<15=> ETH_MDC
//			<16=> SI2
//			<17=> SI1
//			<18=> IRDA_RXDL5
//</h>

#define P2_AFIO1_VAL								0x00000000
//--------------------- P2 AFIO2 Configuration -------------------------------
//<h>	P2 AFIO2
// <o0.0..4> IO12=
//			<0=> P2.12
//			<1=> MI1
//			<8=> CT16B0_PWM1
//			<12=> ADC0_AIN12
//			<13=> LCD_D12
//			<15=> ETH_MII_TXD2
//			<16=> SO1
// <o0.5..9> IO13=
//			<0=> P2.13
//			<1=> MO1
//			<2=> DOUT1
//			<12=> ADC0_AIN13
//			<13=> LCD_D13
//			<15=> ETH_MII_TX_CLK
//			<16=> SI1
// <o0.10..14> IO14=
//			<0=> P2.14
//			<1=> UTXD2
//			<8=> CT16B0_PWM3
//			<9=> CT16B3_PWM0
//			<12=> ADC0_AIN14
//			<13=> LCD_D14
//			<14=> ETH_RMII_RXD0
//			<15=> ETH_MII_RXD0
//			<16=> IRDA_TXD2
// <o0.15..19> IO15=
//			<0=> P2.15
//			<1=> URXD2
//			<8=> CT16B0_PWM3N
//			<9=> CT16B3_PWM1
//			<12=> ADC0_AIN15
//			<13=> LCD_D15
//			<14=> ETH_RMII_RXD1
//			<15=> ETH_MII_RXD1
//			<18=> IRDA_RXDL2
//</h>

#define P2_AFIO2_VAL								0x00000000
//--------------------- P3 AFIO0 Configuration -------------------------------
//<h>	P3 AFIO0
// <o0.0..4> IO0=
//			<0=> P3.0
//			<1=> UTXD1
//			<2=> SCK0
//			<3=> SCL2
//			<7=> CAN_STBY1
//			<8=> CT16B0_PWM0
//			<13=> LCM_A0
//			<15=> CLKOUT1
//			<16=> IRDA_TXD1
// <o0.5..9> IO1=
//			<0=> P3.1
//			<1=> UTXD0
//			<2=> MI0
//			<3=> SCK1
//			<4=> SCL0
//			<5=> BCLK0
//			<6=> BCLK1
//			<7=> CAN_RX1
//			<8=> CT16B0_PWM1
//			<13=> SDIO_D0
//			<16=> SO0
//			<17=> IRDA_TXD0
// <o0.10..14> IO2=
//			<0=> P3.2
//			<1=> URXD0
//			<2=> MO0
//			<3=> MO1
//			<4=> SDA0
//			<5=> WS0
//			<6=> DOUT1
//			<7=> CAN_TX1
//			<8=> CT16B0_PWM2
//			<13=> SDIO_D1
//			<16=> SI0
//			<17=> SI1
//			<18=> IRDA_RXDL0
// <o0.15..19> IO3=
//			<0=> P3.3
//			<1=> UCTS0
//			<2=> UTXD5
//			<3=> SEL1
//			<4=> SCL1
//			<5=> DOUT0
//			<6=> WS1
//			<7=> CAN_RX0
//			<8=> CT16B0_PWM3
//			<13=> SDIO_D2
//			<15=> ETH_RMII_RX_ER
//			<16=> IRDA_TXD5
// <o0.20..24> IO4=
//			<0=> P3.4
//			<1=> URXD1
//			<2=> URXD5
//			<3=> URTS0
//			<4=> MI1
//			<5=> SDA1
//			<6=> DIN0
//			<7=> CAN_TX0
//			<13=> SDIO_D3
//			<15=> ETH_TXER
//			<16=> SO1
//			<18=> IRDA_RXDL1
//			<20=> IRDA_RXDL5
// <o0.25..29> IO5=
//			<0=> SWDIO
//			<1=> P3.5
//			<2=> MI2
//			<16=> SO2
//</h>

#define P3_AFIO0_VAL								0x02000000
//--------------------- P3 AFIO1 Configuration -------------------------------
//<h>	P3 AFIO1
// <o0.0..4> IO6=
//			<0=> SWCLK
//			<1=> P3.6
//			<2=> UTXD1
//			<3=> MO2
//			<4=> DOUT2
//			<16=> SI2
//			<17=> IRDA_TXD1
// <o0.5..9> IO7=
//			<0=> P3.7
//			<1=> nRESET
// <o0.10..14> IO8=
//			<0=> P3.8
//			<6=> CT16B1_CAP0
//			<12=> CT16B8_PWM10
//			<14=> LCM_AD8
//			<15=> ETH_PHY_LINKSTS
// <o0.15..19> IO9=
//			<0=> P3.9
//			<6=> CT16B0_CAP0
//			<12=> CT16B8_PWM11
//			<14=> LCM_AD9
//			<15=> ETH_PHY_PDN
// <o0.20..24> IO10=
//			<0=> P3.10
//			<1=> LXIN
//			<13=> LCM_WE
// <o0.25..29> IO11=
//			<0=> P3.11
//			<1=> LXOUT
//			<13=> LCM_OE
//</h>

#define P3_AFIO1_VAL								0x00000001
//--------------------- P3 AFIO2 Configuration -------------------------------
//<h>	P3 AFIO2
// <o0.0..4> IO12=
//			<0=> P3.12
//			<1=> XIN
//			<2=> UTXD3
//			<3=> SDA0
//			<4=> SDA1
//			<16=> IRDA_TXD3
// <o0.5..9> IO13=
//			<0=> P3.13
//			<1=> XOUT
//			<2=> URXD3
//			<3=> SCL0
//			<4=> SCL1
//			<18=> IRDA_RXDL3
//</h>

#define P3_AFIO2_VAL								0x00000000
//--------------------- MCU Type Configuration -------------------------------
//<h>	MCU Type
//<o0>	MCU Type
//			<0=> SN34F780
//			<1=> SN34F280
//</h>


#define	USB_MCU											0x00000000
/*
//-------- <<< end of configuration section >>> ------------------------------
*/

/*_____ D E C L A R A T I O N S ____________________________________________*/
#if (USB_MCU == 0)
#define P010_IS_UTXD0(x)						((((x >> 20) & 0x1F) == 0x1) ? 1 : 0)
#define P21_IS_UTXD0(x)							((((x >> 5) & 0x1F) == 0x2) ? 1 : 0)
#define P31_IS_UTXD0(x)							((((x >> 5) & 0x1F) == 0x1) ? 1 : 0)
#define P18_IS_UTXD0(x)							((((x >> 10) & 0x1F) == 0x3) ? 1 : 0)

const uint32_t BL_PFPA_UTXD0				__attribute__((at(0x000001E0))) = (P18_IS_UTXD0(P1_AFIO1_VAL) << 3) |\
																																			(P31_IS_UTXD0(P3_AFIO0_VAL) << 2) |\
																																			(P21_IS_UTXD0(P2_AFIO0_VAL) << 1) |\
																																			(P010_IS_UTXD0(P0_AFIO1_VAL));

#define P011_IS_URXD0(x)						((((x >> 25) & 0x1F) == 0x1) ? 1 : 0)
#define P20_IS_URXD0(x)							((((x >> 0) & 0x1F) == 0x2) ? 1 : 0)
#define P32_IS_URXD0(x)							((((x >> 10) & 0x1F) == 0x1) ? 1 : 0)
#define P10_IS_URXD0(x)							((((x >> 0) & 0x1F) == 0x2) ? 1 : 0)

const uint32_t BL_PFPA_URXD0				__attribute__((at(0x000001E4))) = (P10_IS_URXD0(P1_AFIO0_VAL) << 3) |\
																																			(P32_IS_URXD0(P3_AFIO0_VAL) << 2) |\
																																			(P20_IS_URXD0(P2_AFIO0_VAL) << 1) |\
																																			(P011_IS_URXD0(P0_AFIO1_VAL));
#endif

/*_____ F U N C T I O N S __________________________________________________*/
void AFIO_Init(void)
{
	SN_ALWAYSON->P0_AFIO0 = P0_AFIO0_VAL;
	SN_ALWAYSON->P0_AFIO1 = P0_AFIO1_VAL;
	SN_ALWAYSON->P0_AFIO2 = P0_AFIO2_VAL;
	SN_ALWAYSON->P0_AFIO3 = P0_AFIO3_VAL;
	
	SN_ALWAYSON->P1_AFIO0 = P1_AFIO0_VAL;
	SN_ALWAYSON->P1_AFIO1 = P1_AFIO1_VAL;
	SN_ALWAYSON->P1_AFIO2 = P1_AFIO2_VAL;
	
	SN_ALWAYSON->P2_AFIO0 = P2_AFIO0_VAL;
	SN_ALWAYSON->P2_AFIO1 = P2_AFIO1_VAL;
	SN_ALWAYSON->P2_AFIO2 = P2_AFIO2_VAL;
	
	SN_ALWAYSON->P3_AFIO0 = P3_AFIO0_VAL;
	SN_ALWAYSON->P3_AFIO1 = P3_AFIO1_VAL;
	SN_ALWAYSON->P3_AFIO2 = P3_AFIO2_VAL;
}
