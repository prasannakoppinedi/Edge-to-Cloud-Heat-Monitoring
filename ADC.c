#include<lpc21xx.h> // Include the header that provides the declarations or hardware definitions used in this source file.
#include"adc_defines.h" // Include the header that provides the declarations or hardware definitions used in this source file.
#include"types.h" // Include the header that provides the declarations or hardware definitions used in this source file.
//#include"lcd_defines.h"
#include "delay.h" // Include the header that provides the declarations or hardware definitions used in this source file.
void initadc(void) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	PINSEL1 |=ACH0;//cnfg port pin p0.27 for ch1   LM35
	PINSEL1 |=ACH1;//confg port pin p0.28 for ch2	MQ2
	ADCR=PDN_BIT|CLK_DIV; // Power up ADC0 and configure its ADC clock divider.
} // End the current function or control-structure block.
void read_adc(u32 chno,f32 *eAR,u32 *adcdval) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	ADCR&=~(255<<0); // Clear ADCR channel-selection bits 0 through 7 before choosing a channel.
	ADCR|=1<<chno|START_CON; // Select channel chno and set the START bit to begin ADC conversion.
	delay_us(3); // Wait briefly after starting the ADC conversion.
	while(((ADDR>>DONBIT)&1)==0); // Poll the DONE flag until the ADC conversion is complete.
	ADCR&=~(START_CON); // Clear the START control bits after initiating the conversion.
	*adcdval=((ADDR>>RESULT)&1023);
	*eAR=(3.3/1023)*(*adcdval);
} // End the current function or control-structure block.
/*void read_adc1(u32 chno,f32 *e
AR,u32 *adcdval)
{ // Begin the function or control-structure block.
	ADCR&=~(255<<0); // Clear ADCR channel-selection bits 0 through 7 before choosing a channel.
	ADCR|=1<<chno|START_CON; // Select channel chno and set the START bit to begin ADC conversion.
	delay_us(3); // Wait briefly after starting the ADC conversion.
	while(((ADDR>>DONBIT)&1)==0); // Poll the DONE flag until the ADC conversion is complete.
	ADCR&=~(START_CON); // Clear the START control bits after initiating the conversion.
	*adcdval=((ADDR>>RESULT)&1023);
	*eAR=(3.3/1023)*(*adcdval);
} */


