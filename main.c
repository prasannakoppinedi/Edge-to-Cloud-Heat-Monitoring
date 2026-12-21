#include "uart0.h" // Include the header that provides the declarations or hardware definitions used in this source file.
#include "delay.h" // Include the header that provides the declarations or hardware definitions used in this source file.
#include "lcd.h" // Include the header that provides the declarations or hardware definitions used in this source file.
#include "esp01.h" // Include the header that provides the declarations or hardware definitions used in this source file.
#include "rtc.h" // Include the header that provides the declarations or hardware definitions used in this source file.

extern char buff[100],dummy; // Refer to a variable or function defined in another source file.
extern unsigned char ch,r_flag; // Refer to a variable or function defined in another source file.

void initadc(void); // Define a function that performs the operation indicated by its name and parameters.
void read_adc(u32,f32 *,u32 *); // Define a function that performs the operation indicated by its name and parameters.

#define MQ2        10 // Define a preprocessor macro or constant used by this module.
#define BUZZER     15 // Define a preprocessor macro or constant used by this module.

f32 temp_voltage; // Complete this declaration or statement.
u8 gas,g_flag,min; // Complete this declaration or statement.
u32 adc_val; // Complete this declaration or statement.
u8 temperature; // Complete this declaration or statement.
#include <LPC214X.H> // Include the header that provides the declarations or hardware definitions used in this source file.


int main() // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	int j=0; // Update the variable or hardware register shown in this statement.
  	InitUART0(); // Initialize UART0 for serial communication with the ESP8266.
	LCD_Init(); // Initialize the LCD pins and display controller.
	initadc(); // Configure ADC pins and power up the ADC peripheral.
	RTC_Init(); // Initialize the Real-Time Clock peripheral.
	IODIR0|=1<<BUZZER; // Configure the buzzer GPIO pin as an output.
	Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
	Write_str_LCD("ESP01 Interface"); // Call the indicated function to perform its operation.
	delay_ms(1000); // Wait approximately one second before the next monitoring iteration.
	esp01_connectAP(); // Call the indicated function to perform its operation.
	setrtctimeinfo(16,7,0); // Set the RTC time to 16:07:00.
	min=MIN; // Save the current RTC minute as the reference for the next temperature upload.
	delay_ms(1000); // Wait approximately one second before the next monitoring iteration.
	g_flag=1; // Initialize the smoke-status flag as not detected.
	while(1) // Continuously repeat the sensor-monitoring and upload process.
  	{ // Begin the function or control-structure block.
		Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
		read_adc(1,&temp_voltage,&adc_val); // Read ADC channel 1 (AIN1) and return its voltage and raw 10-bit count.
		temperature = temp_voltage * 100; // Convert LM35 output voltage to temperature in Celsius (approximately 10 mV per °C).
		Write_str_LCD("TEMP: "); // Call the indicated function to perform its operation.
		Write_int_LCD(temperature); // Display the temperature value as decimal digits.
		Write_DAT_LCD(223); // Display the degree symbol using LCD character code 223.
		Write_DAT_LCD('C'); // Call the indicated function to perform its operation.
		Write_CMD_LCD(0xC0);		 // Call the indicated function to perform its operation.
		Write_str_LCD("SMOKE: "); // Call the indicated function to perform its operation.
		if(g_flag==1) // Check whether the software smoke flag indicates no smoke detected.
		{ // Begin the function or control-structure block.
			Write_CMD_LCD(0xC0+7); // Call the indicated function to perform its operation.
			Write_str_LCD("NDETECTED");			 // Call the indicated function to perform its operation.
		} // End the current function or control-structure block.
		if(g_flag==0) // Check whether the software smoke flag indicates smoke detected.
		{ // Begin the function or control-structure block.
			Write_CMD_LCD(0xC0+7); // Call the indicated function to perform its operation.
			Write_str_LCD("DETECTED ");			 // Call the indicated function to perform its operation.
		} // End the current function or control-structure block.
		if((((IOPIN0>>MQ2)&1)==0) && (j==0)) // Check the active-low MQ-2 digital output and ensure this alert has not just been repeated.
		{ // Begin the function or control-structure block.
			Write_CMD_LCD(0xC0+7); // Call the indicated function to perform its operation.
			Write_str_LCD("DETECTED "); // Call the indicated function to perform its operation.
			IOSET0=1<<BUZZER; // Set the buzzer output HIGH to turn the buzzer ON.
			esp01_sendToThingspeak(1,2); // Upload value 1 to ThingSpeak field 2 to report smoke detection.
			IOCLR0=1<<BUZZER; // Clear the buzzer output to turn the buzzer OFF.
			delay_ms(1000); // Wait approximately one second before the next monitoring iteration.
			j++; // Increment the counter that suppresses immediate repeated smoke alerts.
			g_flag=0;	 // Set the smoke-status flag to detected.
		} // End the current function or control-structure block.
		if(j<30) // Check whether the alert-suppression counter is below 30.
			j++; // Increment the counter that suppresses immediate repeated smoke alerts.
		else // Execute this alternative block when the preceding condition is false.
			j=0; // Reset the alert-suppression counter.
		//else
		//	g_flag=0;
		if(min==MIN) // Check whether the RTC minute has reached the saved upload minute.
		{ // Begin the function or control-structure block.
			esp01_sendToThingspeak(temperature,1); // Upload the current temperature to ThingSpeak field 1.
			min+=3; // Advance the reference minute by three minutes.
		} // End the current function or control-structure block.
		if(MIN==59) // Check whether the RTC minute register is 59.
			min=0; // Update the variable or hardware register shown in this statement.
		delay_ms(1000); // Wait approximately one second before the next monitoring iteration.
  } // End the current function or control-structure block.
} // End the current function or control-structure block.

