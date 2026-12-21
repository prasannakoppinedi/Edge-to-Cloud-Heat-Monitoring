/***********************************************************************/
/*  This file is part of the uVision/ARM development tools             */
/*  Copyright KEIL ELEKTRONIK GmbH 2002-2005                           */
/***********************************************************************/
/*                                                                     */
/*  LPC21XX.H:  Header file for Philips LPC2114 / LPC2119              */
/*                                      LPC2124 / LPC2129              */
/*                                      LPC2194                        */
/*                                                                     */
/***********************************************************************/

#ifndef __LPC21xx_H // Start a header guard to prevent multiple inclusion.
#define __LPC21xx_H // Define a preprocessor macro or constant used by this module.

/* Vectored Interrupt Controller (VIC) */
#define VICIRQStatus   (*((volatile unsigned long *) 0xFFFFF000)) // Define a preprocessor macro or constant used by this module.
#define VICFIQStatus   (*((volatile unsigned long *) 0xFFFFF004)) // Define a preprocessor macro or constant used by this module.
#define VICRawIntr     (*((volatile unsigned long *) 0xFFFFF008)) // Define a preprocessor macro or constant used by this module.
#define VICIntSelect   (*((volatile unsigned long *) 0xFFFFF00C)) // Define a preprocessor macro or constant used by this module.
#define VICIntEnable   (*((volatile unsigned long *) 0xFFFFF010)) // Define a preprocessor macro or constant used by this module.
#define VICIntEnClr    (*((volatile unsigned long *) 0xFFFFF014)) // Define a preprocessor macro or constant used by this module.
#define VICSoftInt     (*((volatile unsigned long *) 0xFFFFF018)) // Define a preprocessor macro or constant used by this module.
#define VICSoftIntClr  (*((volatile unsigned long *) 0xFFFFF01C)) // Define a preprocessor macro or constant used by this module.
#define VICProtection  (*((volatile unsigned long *) 0xFFFFF020)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr    (*((volatile unsigned long *) 0xFFFFF030)) // Define a preprocessor macro or constant used by this module.
#define VICDefVectAddr (*((volatile unsigned long *) 0xFFFFF034)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr0   (*((volatile unsigned long *) 0xFFFFF100)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr1   (*((volatile unsigned long *) 0xFFFFF104)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr2   (*((volatile unsigned long *) 0xFFFFF108)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr3   (*((volatile unsigned long *) 0xFFFFF10C)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr4   (*((volatile unsigned long *) 0xFFFFF110)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr5   (*((volatile unsigned long *) 0xFFFFF114)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr6   (*((volatile unsigned long *) 0xFFFFF118)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr7   (*((volatile unsigned long *) 0xFFFFF11C)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr8   (*((volatile unsigned long *) 0xFFFFF120)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr9   (*((volatile unsigned long *) 0xFFFFF124)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr10  (*((volatile unsigned long *) 0xFFFFF128)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr11  (*((volatile unsigned long *) 0xFFFFF12C)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr12  (*((volatile unsigned long *) 0xFFFFF130)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr13  (*((volatile unsigned long *) 0xFFFFF134)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr14  (*((volatile unsigned long *) 0xFFFFF138)) // Define a preprocessor macro or constant used by this module.
#define VICVectAddr15  (*((volatile unsigned long *) 0xFFFFF13C)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl0   (*((volatile unsigned long *) 0xFFFFF200)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl1   (*((volatile unsigned long *) 0xFFFFF204)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl2   (*((volatile unsigned long *) 0xFFFFF208)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl3   (*((volatile unsigned long *) 0xFFFFF20C)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl4   (*((volatile unsigned long *) 0xFFFFF210)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl5   (*((volatile unsigned long *) 0xFFFFF214)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl6   (*((volatile unsigned long *) 0xFFFFF218)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl7   (*((volatile unsigned long *) 0xFFFFF21C)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl8   (*((volatile unsigned long *) 0xFFFFF220)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl9   (*((volatile unsigned long *) 0xFFFFF224)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl10  (*((volatile unsigned long *) 0xFFFFF228)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl11  (*((volatile unsigned long *) 0xFFFFF22C)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl12  (*((volatile unsigned long *) 0xFFFFF230)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl13  (*((volatile unsigned long *) 0xFFFFF234)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl14  (*((volatile unsigned long *) 0xFFFFF238)) // Define a preprocessor macro or constant used by this module.
#define VICVectCntl15  (*((volatile unsigned long *) 0xFFFFF23C)) // Define a preprocessor macro or constant used by this module.

/* Pin Connect Block */
#define PINSEL0        (*((volatile unsigned long *) 0xE002C000)) // Define a preprocessor macro or constant used by this module.
#define PINSEL1        (*((volatile unsigned long *) 0xE002C004)) // Define a preprocessor macro or constant used by this module.
#define PINSEL2        (*((volatile unsigned long *) 0xE002C014)) // Define a preprocessor macro or constant used by this module.

/* General Purpose Input/Output (GPIO) */
#define IOPIN0         (*((volatile unsigned long *) 0xE0028000)) // Define a preprocessor macro or constant used by this module.
#define IOSET0         (*((volatile unsigned long *) 0xE0028004)) // Define a preprocessor macro or constant used by this module.
#define IODIR0         (*((volatile unsigned long *) 0xE0028008)) // Define a preprocessor macro or constant used by this module.
#define IOCLR0         (*((volatile unsigned long *) 0xE002800C)) // Define a preprocessor macro or constant used by this module.
#define IOPIN1         (*((volatile unsigned long *) 0xE0028010)) // Define a preprocessor macro or constant used by this module.
#define IOSET1         (*((volatile unsigned long *) 0xE0028014)) // Define a preprocessor macro or constant used by this module.
#define IODIR1         (*((volatile unsigned long *) 0xE0028018)) // Define a preprocessor macro or constant used by this module.
#define IOCLR1         (*((volatile unsigned long *) 0xE002801C)) // Define a preprocessor macro or constant used by this module.
#define IO0PIN         (*((volatile unsigned long *) 0xE0028000)) // Define a preprocessor macro or constant used by this module.
#define IO0SET         (*((volatile unsigned long *) 0xE0028004)) // Define a preprocessor macro or constant used by this module.
#define IO0DIR         (*((volatile unsigned long *) 0xE0028008)) // Define a preprocessor macro or constant used by this module.
#define IO0CLR         (*((volatile unsigned long *) 0xE002800C)) // Define a preprocessor macro or constant used by this module.
#define IO1PIN         (*((volatile unsigned long *) 0xE0028010)) // Define a preprocessor macro or constant used by this module.
#define IO1SET         (*((volatile unsigned long *) 0xE0028014)) // Define a preprocessor macro or constant used by this module.
#define IO1DIR         (*((volatile unsigned long *) 0xE0028018)) // Define a preprocessor macro or constant used by this module.
#define IO1CLR         (*((volatile unsigned long *) 0xE002801C)) // Define a preprocessor macro or constant used by this module.

/* Memory Accelerator Module (MAM) */
#define MAMCR          (*((volatile unsigned char *) 0xE01FC000)) // Define a preprocessor macro or constant used by this module.
#define MAMTIM         (*((volatile unsigned char *) 0xE01FC004)) // Define a preprocessor macro or constant used by this module.
#define MEMMAP         (*((volatile unsigned char *) 0xE01FC040)) // Define a preprocessor macro or constant used by this module.

/* Phase Locked Loop (PLL) */
#define PLLCON         (*((volatile unsigned char *) 0xE01FC080)) // Define a preprocessor macro or constant used by this module.
#define PLLCFG         (*((volatile unsigned char *) 0xE01FC084)) // Define a preprocessor macro or constant used by this module.
#define PLLSTAT        (*((volatile unsigned short*) 0xE01FC088)) // Define a preprocessor macro or constant used by this module.
#define PLLFEED        (*((volatile unsigned char *) 0xE01FC08C)) // Define a preprocessor macro or constant used by this module.

/* VPB Divider */
#define VPBDIV         (*((volatile unsigned char *) 0xE01FC100)) // Define a preprocessor macro or constant used by this module.

/* Power Control */
#define PCON           (*((volatile unsigned char *) 0xE01FC0C0)) // Define a preprocessor macro or constant used by this module.
#define PCONP          (*((volatile unsigned long *) 0xE01FC0C4)) // Define a preprocessor macro or constant used by this module.

/* External Interrupts */
#define EXTINT         (*((volatile unsigned char *) 0xE01FC140)) // Define a preprocessor macro or constant used by this module.
#define EXTWAKE        (*((volatile unsigned char *) 0xE01FC144)) // Define a preprocessor macro or constant used by this module.
#define EXTMODE        (*((volatile unsigned char *) 0xE01FC148)) // Define a preprocessor macro or constant used by this module.
#define EXTPOLAR       (*((volatile unsigned char *) 0xE01FC14C)) // Define a preprocessor macro or constant used by this module.

/* Timer 0 */
#define T0IR           (*((volatile unsigned long *) 0xE0004000)) // Define a preprocessor macro or constant used by this module.
#define T0TCR          (*((volatile unsigned long *) 0xE0004004)) // Define a preprocessor macro or constant used by this module.
#define T0TC           (*((volatile unsigned long *) 0xE0004008)) // Define a preprocessor macro or constant used by this module.
#define T0PR           (*((volatile unsigned long *) 0xE000400C)) // Define a preprocessor macro or constant used by this module.
#define T0PC           (*((volatile unsigned long *) 0xE0004010)) // Define a preprocessor macro or constant used by this module.
#define T0MCR          (*((volatile unsigned long *) 0xE0004014)) // Define a preprocessor macro or constant used by this module.
#define T0MR0          (*((volatile unsigned long *) 0xE0004018)) // Define a preprocessor macro or constant used by this module.
#define T0MR1          (*((volatile unsigned long *) 0xE000401C)) // Define a preprocessor macro or constant used by this module.
#define T0MR2          (*((volatile unsigned long *) 0xE0004020)) // Define a preprocessor macro or constant used by this module.
#define T0MR3          (*((volatile unsigned long *) 0xE0004024)) // Define a preprocessor macro or constant used by this module.
#define T0CCR          (*((volatile unsigned long *) 0xE0004028)) // Define a preprocessor macro or constant used by this module.
#define T0CR0          (*((volatile unsigned long *) 0xE000402C)) // Define a preprocessor macro or constant used by this module.
#define T0CR1          (*((volatile unsigned long *) 0xE0004030)) // Define a preprocessor macro or constant used by this module.
#define T0CR2          (*((volatile unsigned long *) 0xE0004034)) // Define a preprocessor macro or constant used by this module.
#define T0CR3          (*((volatile unsigned long *) 0xE0004038)) // Define a preprocessor macro or constant used by this module.
#define T0EMR          (*((volatile unsigned long *) 0xE000403C)) // Define a preprocessor macro or constant used by this module.

/* Timer 1 */
#define T1IR           (*((volatile unsigned long *) 0xE0008000)) // Define a preprocessor macro or constant used by this module.
#define T1TCR          (*((volatile unsigned long *) 0xE0008004)) // Define a preprocessor macro or constant used by this module.
#define T1TC           (*((volatile unsigned long *) 0xE0008008)) // Define a preprocessor macro or constant used by this module.
#define T1PR           (*((volatile unsigned long *) 0xE000800C)) // Define a preprocessor macro or constant used by this module.
#define T1PC           (*((volatile unsigned long *) 0xE0008010)) // Define a preprocessor macro or constant used by this module.
#define T1MCR          (*((volatile unsigned long *) 0xE0008014)) // Define a preprocessor macro or constant used by this module.
#define T1MR0          (*((volatile unsigned long *) 0xE0008018)) // Define a preprocessor macro or constant used by this module.
#define T1MR1          (*((volatile unsigned long *) 0xE000801C)) // Define a preprocessor macro or constant used by this module.
#define T1MR2          (*((volatile unsigned long *) 0xE0008020)) // Define a preprocessor macro or constant used by this module.
#define T1MR3          (*((volatile unsigned long *) 0xE0008024)) // Define a preprocessor macro or constant used by this module.
#define T1CCR          (*((volatile unsigned long *) 0xE0008028)) // Define a preprocessor macro or constant used by this module.
#define T1CR0          (*((volatile unsigned long *) 0xE000802C)) // Define a preprocessor macro or constant used by this module.
#define T1CR1          (*((volatile unsigned long *) 0xE0008030)) // Define a preprocessor macro or constant used by this module.
#define T1CR2          (*((volatile unsigned long *) 0xE0008034)) // Define a preprocessor macro or constant used by this module.
#define T1CR3          (*((volatile unsigned long *) 0xE0008038)) // Define a preprocessor macro or constant used by this module.
#define T1EMR          (*((volatile unsigned long *) 0xE000803C)) // Define a preprocessor macro or constant used by this module.

/* Pulse Width Modulator (PWM) */
#define PWMIR          (*((volatile unsigned long *) 0xE0014000)) // Define a preprocessor macro or constant used by this module.
#define PWMTCR         (*((volatile unsigned long *) 0xE0014004)) // Define a preprocessor macro or constant used by this module.
#define PWMTC          (*((volatile unsigned long *) 0xE0014008)) // Define a preprocessor macro or constant used by this module.
#define PWMPR          (*((volatile unsigned long *) 0xE001400C)) // Define a preprocessor macro or constant used by this module.
#define PWMPC          (*((volatile unsigned long *) 0xE0014010)) // Define a preprocessor macro or constant used by this module.
#define PWMMCR         (*((volatile unsigned long *) 0xE0014014)) // Define a preprocessor macro or constant used by this module.
#define PWMMR0         (*((volatile unsigned long *) 0xE0014018)) // Define a preprocessor macro or constant used by this module.
#define PWMMR1         (*((volatile unsigned long *) 0xE001401C)) // Define a preprocessor macro or constant used by this module.
#define PWMMR2         (*((volatile unsigned long *) 0xE0014020)) // Define a preprocessor macro or constant used by this module.
#define PWMMR3         (*((volatile unsigned long *) 0xE0014024)) // Define a preprocessor macro or constant used by this module.
#define PWMMR4         (*((volatile unsigned long *) 0xE0014040)) // Define a preprocessor macro or constant used by this module.
#define PWMMR5         (*((volatile unsigned long *) 0xE0014044)) // Define a preprocessor macro or constant used by this module.
#define PWMMR6         (*((volatile unsigned long *) 0xE0014048)) // Define a preprocessor macro or constant used by this module.
#define PWMPCR         (*((volatile unsigned long *) 0xE001404C)) // Define a preprocessor macro or constant used by this module.
#define PWMLER         (*((volatile unsigned long *) 0xE0014050)) // Define a preprocessor macro or constant used by this module.

/* Universal Asynchronous Receiver Transmitter 0 (UART0) */
#define U0RBR          (*((volatile unsigned char *) 0xE000C000)) // Define a preprocessor macro or constant used by this module.
#define U0THR          (*((volatile unsigned char *) 0xE000C000)) // Define a preprocessor macro or constant used by this module.
#define U0IER          (*((volatile unsigned char *) 0xE000C004)) // Define a preprocessor macro or constant used by this module.
#define U0IIR          (*((volatile unsigned char *) 0xE000C008)) // Define a preprocessor macro or constant used by this module.
#define U0FCR          (*((volatile unsigned char *) 0xE000C008)) // Define a preprocessor macro or constant used by this module.
#define U0LCR          (*((volatile unsigned char *) 0xE000C00C)) // Define a preprocessor macro or constant used by this module.
#define U0LSR          (*((volatile unsigned char *) 0xE000C014)) // Define a preprocessor macro or constant used by this module.
#define U0SCR          (*((volatile unsigned char *) 0xE000C01C)) // Define a preprocessor macro or constant used by this module.
#define U0FDR          (*((volatile unsigned char *) 0xE000C028)) // Define a preprocessor macro or constant used by this module.
#define U0DLL          (*((volatile unsigned char *) 0xE000C000)) // Define a preprocessor macro or constant used by this module.
#define U0DLM          (*((volatile unsigned char *) 0xE000C004)) // Define a preprocessor macro or constant used by this module.

/* Universal Asynchronous Receiver Transmitter 1 (UART1) */
#define U1RBR          (*((volatile unsigned char *) 0xE0010000)) // Define a preprocessor macro or constant used by this module.
#define U1THR          (*((volatile unsigned char *) 0xE0010000)) // Define a preprocessor macro or constant used by this module.
#define U1IER          (*((volatile unsigned char *) 0xE0010004)) // Define a preprocessor macro or constant used by this module.
#define U1IIR          (*((volatile unsigned char *) 0xE0010008)) // Define a preprocessor macro or constant used by this module.
#define U1FCR          (*((volatile unsigned char *) 0xE0010008)) // Define a preprocessor macro or constant used by this module.
#define U1LCR          (*((volatile unsigned char *) 0xE001000C)) // Define a preprocessor macro or constant used by this module.
#define U1MCR          (*((volatile unsigned char *) 0xE0010010)) // Define a preprocessor macro or constant used by this module.
#define U1LSR          (*((volatile unsigned char *) 0xE0010014)) // Define a preprocessor macro or constant used by this module.
#define U1MSR          (*((volatile unsigned char *) 0xE0010018)) // Define a preprocessor macro or constant used by this module.
#define U1SCR          (*((volatile unsigned char *) 0xE001001C)) // Define a preprocessor macro or constant used by this module.
#define U1FDR          (*((volatile unsigned char *) 0xE0010028)) // Define a preprocessor macro or constant used by this module.
#define U1DLL          (*((volatile unsigned char *) 0xE0010000)) // Define a preprocessor macro or constant used by this module.
#define U1DLM          (*((volatile unsigned char *) 0xE0010004)) // Define a preprocessor macro or constant used by this module.

/* I2C Interface */
#define I2CONSET       (*((volatile unsigned char *) 0xE001C000)) // Define a preprocessor macro or constant used by this module.
#define I2STAT         (*((volatile unsigned char *) 0xE001C004)) // Define a preprocessor macro or constant used by this module.
#define I2DAT          (*((volatile unsigned char *) 0xE001C008)) // Define a preprocessor macro or constant used by this module.
#define I2ADR          (*((volatile unsigned char *) 0xE001C00C)) // Define a preprocessor macro or constant used by this module.
#define I2SCLH         (*((volatile unsigned short*) 0xE001C010)) // Define a preprocessor macro or constant used by this module.
#define I2SCLL         (*((volatile unsigned short*) 0xE001C014)) // Define a preprocessor macro or constant used by this module.
#define I2CONCLR       (*((volatile unsigned char *) 0xE001C018)) // Define a preprocessor macro or constant used by this module.

/* SPI0 (Serial Peripheral Interface 0) */
#define S0SPCR         (*((volatile unsigned short*) 0xE0020000)) // Define a preprocessor macro or constant used by this module.
#define S0SPSR         (*((volatile unsigned char *) 0xE0020004)) // Define a preprocessor macro or constant used by this module.
#define S0SPDR         (*((volatile unsigned short*) 0xE0020008)) // Define a preprocessor macro or constant used by this module.
#define S0SPCCR        (*((volatile unsigned char *) 0xE002000C)) // Define a preprocessor macro or constant used by this module.
#define S0SPINT        (*((volatile unsigned char *) 0xE002001C)) // Define a preprocessor macro or constant used by this module.

/* SPI1 (Serial Peripheral Interface 1) */
#define S1SPCR         (*((volatile unsigned short*) 0xE0030000)) // Define a preprocessor macro or constant used by this module.
#define S1SPSR         (*((volatile unsigned char *) 0xE0030004)) // Define a preprocessor macro or constant used by this module.
#define S1SPDR         (*((volatile unsigned short*) 0xE0030008)) // Define a preprocessor macro or constant used by this module.
#define S1SPCCR        (*((volatile unsigned char *) 0xE003000C)) // Define a preprocessor macro or constant used by this module.
#define S1SPINT        (*((volatile unsigned char *) 0xE003001C)) // Define a preprocessor macro or constant used by this module.

/* Real Time Clock */
#define ILR            (*((volatile unsigned char *) 0xE0024000)) // Define a preprocessor macro or constant used by this module.
#define CTC            (*((volatile unsigned short*) 0xE0024004)) // Define a preprocessor macro or constant used by this module.
#define CCR            (*((volatile unsigned char *) 0xE0024008)) // Define a preprocessor macro or constant used by this module.
#define CIIR           (*((volatile unsigned char *) 0xE002400C)) // Define a preprocessor macro or constant used by this module.
#define AMR            (*((volatile unsigned char *) 0xE0024010)) // Define a preprocessor macro or constant used by this module.
#define CTIME0         (*((volatile unsigned long *) 0xE0024014)) // Define a preprocessor macro or constant used by this module.
#define CTIME1         (*((volatile unsigned long *) 0xE0024018)) // Define a preprocessor macro or constant used by this module.
#define CTIME2         (*((volatile unsigned long *) 0xE002401C)) // Define a preprocessor macro or constant used by this module.
#define SEC            (*((volatile unsigned char *) 0xE0024020)) // Define a preprocessor macro or constant used by this module.
#define MIN            (*((volatile unsigned char *) 0xE0024024)) // Define a preprocessor macro or constant used by this module.
#define HOUR           (*((volatile unsigned char *) 0xE0024028)) // Define a preprocessor macro or constant used by this module.
#define DOM            (*((volatile unsigned char *) 0xE002402C)) // Define a preprocessor macro or constant used by this module.
#define DOW            (*((volatile unsigned char *) 0xE0024030)) // Define a preprocessor macro or constant used by this module.
#define DOY            (*((volatile unsigned short*) 0xE0024034)) // Define a preprocessor macro or constant used by this module.
#define MONTH          (*((volatile unsigned char *) 0xE0024038)) // Define a preprocessor macro or constant used by this module.
#define YEAR           (*((volatile unsigned short*) 0xE002403C)) // Define a preprocessor macro or constant used by this module.
#define ALSEC          (*((volatile unsigned char *) 0xE0024060)) // Define a preprocessor macro or constant used by this module.
#define ALMIN          (*((volatile unsigned char *) 0xE0024064)) // Define a preprocessor macro or constant used by this module.
#define ALHOUR         (*((volatile unsigned char *) 0xE0024068)) // Define a preprocessor macro or constant used by this module.
#define ALDOM          (*((volatile unsigned char *) 0xE002406C)) // Define a preprocessor macro or constant used by this module.
#define ALDOW          (*((volatile unsigned char *) 0xE0024070)) // Define a preprocessor macro or constant used by this module.
#define ALDOY          (*((volatile unsigned short*) 0xE0024074)) // Define a preprocessor macro or constant used by this module.
#define ALMON          (*((volatile unsigned char *) 0xE0024078)) // Define a preprocessor macro or constant used by this module.
#define ALYEAR         (*((volatile unsigned short*) 0xE002407C)) // Define a preprocessor macro or constant used by this module.
#define PREINT         (*((volatile unsigned short*) 0xE0024080)) // Define a preprocessor macro or constant used by this module.
#define PREFRAC        (*((volatile unsigned short*) 0xE0024084)) // Define a preprocessor macro or constant used by this module.

/* A/D Converter */
#define ADCR           (*((volatile unsigned long *) 0xE0034000)) // Define a preprocessor macro or constant used by this module.
#define ADDR           (*((volatile unsigned long *) 0xE0034004)) // Define a preprocessor macro or constant used by this module.

/* CAN Acceptance Filter RAM */
#define AFRAM          (*((volatile unsigned long *) 0xE0038000)) // Define a preprocessor macro or constant used by this module.

/* CAN Acceptance Filter */
#define AFMR           (*((volatile unsigned long *) 0xE003C000)) // Define a preprocessor macro or constant used by this module.
#define SFF_sa         (*((volatile unsigned long *) 0xE003C004)) // Define a preprocessor macro or constant used by this module.
#define SFF_GRP_sa     (*((volatile unsigned long *) 0xE003C008)) // Define a preprocessor macro or constant used by this module.
#define EFF_sa         (*((volatile unsigned long *) 0xE003C00C)) // Define a preprocessor macro or constant used by this module.
#define EFF_GRP_sa     (*((volatile unsigned long *) 0xE003C010)) // Define a preprocessor macro or constant used by this module.
#define ENDofTable     (*((volatile unsigned long *) 0xE003C014)) // Define a preprocessor macro or constant used by this module.
#define LUTerrAd       (*((volatile unsigned long *) 0xE003C018)) // Define a preprocessor macro or constant used by this module.
#define LUTerr         (*((volatile unsigned long *) 0xE003C01C)) // Define a preprocessor macro or constant used by this module.

/* CAN Central Registers */
#define CANTxSR        (*((volatile unsigned long *) 0xE0040000)) // Define a preprocessor macro or constant used by this module.
#define CANRxSR        (*((volatile unsigned long *) 0xE0040004)) // Define a preprocessor macro or constant used by this module.
#define CANMSR         (*((volatile unsigned long *) 0xE0040008)) // Define a preprocessor macro or constant used by this module.

/* CAN Controller 1 (CAN1) */
#define C1MOD          (*((volatile unsigned long *) 0xE0044000)) // Define a preprocessor macro or constant used by this module.
#define C1CMR          (*((volatile unsigned long *) 0xE0044004)) // Define a preprocessor macro or constant used by this module.
#define C1GSR          (*((volatile unsigned long *) 0xE0044008)) // Define a preprocessor macro or constant used by this module.
#define C1ICR          (*((volatile unsigned long *) 0xE004400C)) // Define a preprocessor macro or constant used by this module.
#define C1IER          (*((volatile unsigned long *) 0xE0044010)) // Define a preprocessor macro or constant used by this module.
#define C1BTR          (*((volatile unsigned long *) 0xE0044014)) // Define a preprocessor macro or constant used by this module.
#define C1EWL          (*((volatile unsigned long *) 0xE0044018)) // Define a preprocessor macro or constant used by this module.
#define C1SR           (*((volatile unsigned long *) 0xE004401C)) // Define a preprocessor macro or constant used by this module.
#define C1RFS          (*((volatile unsigned long *) 0xE0044020)) // Define a preprocessor macro or constant used by this module.
#define C1RID          (*((volatile unsigned long *) 0xE0044024)) // Define a preprocessor macro or constant used by this module.
#define C1RDA          (*((volatile unsigned long *) 0xE0044028)) // Define a preprocessor macro or constant used by this module.
#define C1RDB          (*((volatile unsigned long *) 0xE004402C)) // Define a preprocessor macro or constant used by this module.
#define C1TFI1         (*((volatile unsigned long *) 0xE0044030)) // Define a preprocessor macro or constant used by this module.
#define C1TID1         (*((volatile unsigned long *) 0xE0044034)) // Define a preprocessor macro or constant used by this module.
#define C1TDA1         (*((volatile unsigned long *) 0xE0044038)) // Define a preprocessor macro or constant used by this module.
#define C1TDB1         (*((volatile unsigned long *) 0xE004403C)) // Define a preprocessor macro or constant used by this module.
#define C1TFI2         (*((volatile unsigned long *) 0xE0044040)) // Define a preprocessor macro or constant used by this module.
#define C1TID2         (*((volatile unsigned long *) 0xE0044044)) // Define a preprocessor macro or constant used by this module.
#define C1TDA2         (*((volatile unsigned long *) 0xE0044048)) // Define a preprocessor macro or constant used by this module.
#define C1TDB2         (*((volatile unsigned long *) 0xE004404C)) // Define a preprocessor macro or constant used by this module.
#define C1TFI3         (*((volatile unsigned long *) 0xE0044050)) // Define a preprocessor macro or constant used by this module.
#define C1TID3         (*((volatile unsigned long *) 0xE0044054)) // Define a preprocessor macro or constant used by this module.
#define C1TDA3         (*((volatile unsigned long *) 0xE0044058)) // Define a preprocessor macro or constant used by this module.
#define C1TDB3         (*((volatile unsigned long *) 0xE004405C)) // Define a preprocessor macro or constant used by this module.

/* CAN Controller 2 (CAN2) */
#define C2MOD          (*((volatile unsigned long *) 0xE0048000)) // Define a preprocessor macro or constant used by this module.
#define C2CMR          (*((volatile unsigned long *) 0xE0048004)) // Define a preprocessor macro or constant used by this module.
#define C2GSR          (*((volatile unsigned long *) 0xE0048008)) // Define a preprocessor macro or constant used by this module.
#define C2ICR          (*((volatile unsigned long *) 0xE004800C)) // Define a preprocessor macro or constant used by this module.
#define C2IER          (*((volatile unsigned long *) 0xE0048010)) // Define a preprocessor macro or constant used by this module.
#define C2BTR          (*((volatile unsigned long *) 0xE0048014)) // Define a preprocessor macro or constant used by this module.
#define C2EWL          (*((volatile unsigned long *) 0xE0048018)) // Define a preprocessor macro or constant used by this module.
#define C2SR           (*((volatile unsigned long *) 0xE004801C)) // Define a preprocessor macro or constant used by this module.
#define C2RFS          (*((volatile unsigned long *) 0xE0048020)) // Define a preprocessor macro or constant used by this module.
#define C2RID          (*((volatile unsigned long *) 0xE0048024)) // Define a preprocessor macro or constant used by this module.
#define C2RDA          (*((volatile unsigned long *) 0xE0048028)) // Define a preprocessor macro or constant used by this module.
#define C2RDB          (*((volatile unsigned long *) 0xE004802C)) // Define a preprocessor macro or constant used by this module.
#define C2TFI1         (*((volatile unsigned long *) 0xE0048030)) // Define a preprocessor macro or constant used by this module.
#define C2TID1         (*((volatile unsigned long *) 0xE0048034)) // Define a preprocessor macro or constant used by this module.
#define C2TDA1         (*((volatile unsigned long *) 0xE0048038)) // Define a preprocessor macro or constant used by this module.
#define C2TDB1         (*((volatile unsigned long *) 0xE004803C)) // Define a preprocessor macro or constant used by this module.
#define C2TFI2         (*((volatile unsigned long *) 0xE0048040)) // Define a preprocessor macro or constant used by this module.
#define C2TID2         (*((volatile unsigned long *) 0xE0048044)) // Define a preprocessor macro or constant used by this module.
#define C2TDA2         (*((volatile unsigned long *) 0xE0048048)) // Define a preprocessor macro or constant used by this module.
#define C2TDB2         (*((volatile unsigned long *) 0xE004804C)) // Define a preprocessor macro or constant used by this module.
#define C2TFI3         (*((volatile unsigned long *) 0xE0048050)) // Define a preprocessor macro or constant used by this module.
#define C2TID3         (*((volatile unsigned long *) 0xE0048054)) // Define a preprocessor macro or constant used by this module.
#define C2TDA3         (*((volatile unsigned long *) 0xE0048058)) // Define a preprocessor macro or constant used by this module.
#define C2TDB3         (*((volatile unsigned long *) 0xE004805C)) // Define a preprocessor macro or constant used by this module.

/* CAN Controller 3 (CAN3) */
#define C3MOD          (*((volatile unsigned long *) 0xE004C000)) // Define a preprocessor macro or constant used by this module.
#define C3CMR          (*((volatile unsigned long *) 0xE004C004)) // Define a preprocessor macro or constant used by this module.
#define C3GSR          (*((volatile unsigned long *) 0xE004C008)) // Define a preprocessor macro or constant used by this module.
#define C3ICR          (*((volatile unsigned long *) 0xE004C00C)) // Define a preprocessor macro or constant used by this module.
#define C3IER          (*((volatile unsigned long *) 0xE004C010)) // Define a preprocessor macro or constant used by this module.
#define C3BTR          (*((volatile unsigned long *) 0xE004C014)) // Define a preprocessor macro or constant used by this module.
#define C3EWL          (*((volatile unsigned long *) 0xE004C018)) // Define a preprocessor macro or constant used by this module.
#define C3SR           (*((volatile unsigned long *) 0xE004C01C)) // Define a preprocessor macro or constant used by this module.
#define C3RFS          (*((volatile unsigned long *) 0xE004C020)) // Define a preprocessor macro or constant used by this module.
#define C3RID          (*((volatile unsigned long *) 0xE004C024)) // Define a preprocessor macro or constant used by this module.
#define C3RDA          (*((volatile unsigned long *) 0xE004C028)) // Define a preprocessor macro or constant used by this module.
#define C3RDB          (*((volatile unsigned long *) 0xE004C02C)) // Define a preprocessor macro or constant used by this module.
#define C3TFI1         (*((volatile unsigned long *) 0xE004C030)) // Define a preprocessor macro or constant used by this module.
#define C3TID1         (*((volatile unsigned long *) 0xE004C034)) // Define a preprocessor macro or constant used by this module.
#define C3TDA1         (*((volatile unsigned long *) 0xE004C038)) // Define a preprocessor macro or constant used by this module.
#define C3TDB1         (*((volatile unsigned long *) 0xE004C03C)) // Define a preprocessor macro or constant used by this module.
#define C3TFI2         (*((volatile unsigned long *) 0xE004C040)) // Define a preprocessor macro or constant used by this module.
#define C3TID2         (*((volatile unsigned long *) 0xE004C044)) // Define a preprocessor macro or constant used by this module.
#define C3TDA2         (*((volatile unsigned long *) 0xE004C048)) // Define a preprocessor macro or constant used by this module.
#define C3TDB2         (*((volatile unsigned long *) 0xE004C04C)) // Define a preprocessor macro or constant used by this module.
#define C3TFI3         (*((volatile unsigned long *) 0xE004C050)) // Define a preprocessor macro or constant used by this module.
#define C3TID3         (*((volatile unsigned long *) 0xE004C054)) // Define a preprocessor macro or constant used by this module.
#define C3TDA3         (*((volatile unsigned long *) 0xE004C058)) // Define a preprocessor macro or constant used by this module.
#define C3TDB3         (*((volatile unsigned long *) 0xE004C05C)) // Define a preprocessor macro or constant used by this module.

/* CAN Controller 4 (CAN4) */
#define C4MOD          (*((volatile unsigned long *) 0xE0050000)) // Define a preprocessor macro or constant used by this module.
#define C4CMR          (*((volatile unsigned long *) 0xE0050004)) // Define a preprocessor macro or constant used by this module.
#define C4GSR          (*((volatile unsigned long *) 0xE0050008)) // Define a preprocessor macro or constant used by this module.
#define C4ICR          (*((volatile unsigned long *) 0xE005000C)) // Define a preprocessor macro or constant used by this module.
#define C4IER          (*((volatile unsigned long *) 0xE0050010)) // Define a preprocessor macro or constant used by this module.
#define C4BTR          (*((volatile unsigned long *) 0xE0050014)) // Define a preprocessor macro or constant used by this module.
#define C4EWL          (*((volatile unsigned long *) 0xE0050018)) // Define a preprocessor macro or constant used by this module.
#define C4SR           (*((volatile unsigned long *) 0xE005001C)) // Define a preprocessor macro or constant used by this module.
#define C4RFS          (*((volatile unsigned long *) 0xE0050020)) // Define a preprocessor macro or constant used by this module.
#define C4RID          (*((volatile unsigned long *) 0xE0050024)) // Define a preprocessor macro or constant used by this module.
#define C4RDA          (*((volatile unsigned long *) 0xE0050028)) // Define a preprocessor macro or constant used by this module.
#define C4RDB          (*((volatile unsigned long *) 0xE005002C)) // Define a preprocessor macro or constant used by this module.
#define C4TFI1         (*((volatile unsigned long *) 0xE0050030)) // Define a preprocessor macro or constant used by this module.
#define C4TID1         (*((volatile unsigned long *) 0xE0050034)) // Define a preprocessor macro or constant used by this module.
#define C4TDA1         (*((volatile unsigned long *) 0xE0050038)) // Define a preprocessor macro or constant used by this module.
#define C4TDB1         (*((volatile unsigned long *) 0xE005003C)) // Define a preprocessor macro or constant used by this module.
#define C4TFI2         (*((volatile unsigned long *) 0xE0050040)) // Define a preprocessor macro or constant used by this module.
#define C4TID2         (*((volatile unsigned long *) 0xE0050044)) // Define a preprocessor macro or constant used by this module.
#define C4TDA2         (*((volatile unsigned long *) 0xE0050048)) // Define a preprocessor macro or constant used by this module.
#define C4TDB2         (*((volatile unsigned long *) 0xE005004C)) // Define a preprocessor macro or constant used by this module.
#define C4TFI3         (*((volatile unsigned long *) 0xE0050050)) // Define a preprocessor macro or constant used by this module.
#define C4TID3         (*((volatile unsigned long *) 0xE0050054)) // Define a preprocessor macro or constant used by this module.
#define C4TDA3         (*((volatile unsigned long *) 0xE0050058)) // Define a preprocessor macro or constant used by this module.
#define C4TDB3         (*((volatile unsigned long *) 0xE005005C)) // Define a preprocessor macro or constant used by this module.

/* Watchdog */
#define WDMOD          (*((volatile unsigned char *) 0xE0000000)) // Define a preprocessor macro or constant used by this module.
#define WDTC           (*((volatile unsigned long *) 0xE0000004)) // Define a preprocessor macro or constant used by this module.
#define WDFEED         (*((volatile unsigned char *) 0xE0000008)) // Define a preprocessor macro or constant used by this module.
#define WDTV           (*((volatile unsigned long *) 0xE000000C)) // Define a preprocessor macro or constant used by this module.

#endif  // __LPC21xx_H
