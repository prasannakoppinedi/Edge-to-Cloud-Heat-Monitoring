#define FOSC 12000000 // External oscillator frequency: 12 MHz.
#define CCLK 5*FOSC // CPU clock frequency, defined as five times FOSC.
#define PCLK CCLK/4 // Peripheral clock frequency, defined as CCLK divided by four.
#define ADCLK 3000000 // Target ADC clock frequency: 3 MHz.
#define CLK_DIV ((PCLK/ADCLK)-1)<<8 // ADC clock-divider value positioned in the ADCR divider field.
#define CH0 1 // Bit mask for selecting ADC channel 0.
#define CH1 2 // Bit mask for selecting ADC channel 1.
#define CH2 4 // Bit mask for selecting ADC channel 2.
#define CH3 8 // Bit mask for selecting ADC channel 3.
#define PDN_BIT 1<<21 // ADCR power-down control bit; setting bit 21 powers up the ADC.
#define START_CON 1<<24 // ADCR start-control bit used to begin a conversion.
#define DONBIT 31 // Bit 31 of ADDR indicates conversion completion.
#define RESULT 6 // Bit position where the 10-bit ADC conversion result begins.
#define ACH0 0x00400000 // PINSEL1 mask for selecting P0.27 as AIN0.
#define ACH1 0x01000000 // PINSEL1 mask for selecting P0.28 as AIN1.
#define ACH2 0x04000000 // PINSEL1 mask for selecting P0.29 as AIN2.
#define ACH3 0x10000000					                              // PINSEL1 mask for selecting P0.30 as AIN3.



