#include<lpc214x.h> // Include the header that provides the declarations or hardware definitions used in this source file.
#include"rtc_defines.h" // Include the header that provides the declarations or hardware definitions used in this source file.
#include"types.h" // Include the header that provides the declarations or hardware definitions used in this source file.
//#include"lcd.h"
#include"delay.h" // Include the header that provides the declarations or hardware definitions used in this source file.
//#include"lcd_defines.h"
u8 week[][4]={"SUN","MON","TUE","WED","THU","FRI","SAT"}; // Update the variable or hardware register shown in this statement.
void RTC_Init(void) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	CCR=RTC_RESET; // Set the RTC reset bit to reset the RTC counters and prescaler.
	#ifndef CPU_LPC2148 // Start a header guard to prevent multiple inclusion.
	PREINT =PREINT_VAL; // Load the integer part of the RTC prescaler.
	PREFRAC= PREFRAC_VAL; // Load the fractional part of the RTC prescaler.
	CCR=RTC_ENABLE; // Enable the RTC using the default clock source configuration.
	#else
	 CCR=RTC_ENABLE|RTC_CLKSRC; // Enable the RTC and select its clock source.
#endif // End the corresponding conditional-compilation or header-guard section.
} // End the current function or control-structure block.
/*void getrtctimeinfo(u32 *hour,u32 *minute,u32 *second)
{ // Begin the function or control-structure block.
	 *hour=HOUR;
	 *minute=MIN;
	 *second=SEC;
} // End the current function or control-structure block.
void displayrtctimeinfo(u32 hour,u32 minute,u32 second) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	//CmdLCD(CLR_LCD);
	CmdLCD(GOTO_LINE1_POSO); // Call the indicated function to perform its operation.
	CharLCD((hour/10)+48); // Call the indicated function to perform its operation.
	CharLCD((hour%10)+48); // Call the indicated function to perform its operation.
	CharLCD(':'); // Call the indicated function to perform its operation.
	CharLCD((minute/10)+48); // Call the indicated function to perform its operation.
	CharLCD((minute%10)+48); // Call the indicated function to perform its operation.
	CharLCD(':'); // Call the indicated function to perform its operation.
	CharLCD((second/10)+48); // Call the indicated function to perform its operation.
	CharLCD((second%10)+48); // Call the indicated function to perform its operation.

} // End the current function or control-structure block.
void getrtcdateinfo(u32 *date,u32 *month,u32 *year) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	*date=DOM;
	*month=MONTH;
	*year=YEAR;
} // End the current function or control-structure block.
void displayrtcdateinfo(u32 date,u32 month,u32 year) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	//CmdLCD(CLR_LCD);
	CmdLCD(GOTO_LINE2_POSO); // Call the indicated function to perform its operation.
	CharLCD((date/10)+48); // Call the indicated function to perform its operation.
	CharLCD((date%10)+48); // Call the indicated function to perform its operation.
	CharLCD('/'); // Call the indicated function to perform its operation.
	CharLCD((month / 10)+48); // Call the indicated function to perform its operation.
	CharLCD((month%10)+48); // Call the indicated function to perform its operation.
	CharLCD('/'); // Call the indicated function to perform its operation.
	u32LCD(year); // Call the indicated function to perform its operation.
} */
void setrtctimeinfo(u32 hour,u32 minute,u32 second) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	HOUR=hour; // Write the requested hour into the RTC HOUR register.
	MIN=minute; // Write the requested minute into the RTC MIN register.
	SEC=second; // Write the requested second into the RTC SEC register.
} // End the current function or control-structure block.

/*void setrtcdateinfo(u32 date,u32 month,u32 year)
{ // Begin the function or control-structure block.
	DOM=date; // Update the variable or hardware register shown in this statement.
	MONTH=month; // Update the variable or hardware register shown in this statement.
	YEAR=year; // Update the variable or hardware register shown in this statement.
} // End the current function or control-structure block.
void getrtcday(u32 *day) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	*day=DOW;
} // End the current function or control-structure block.
void displayrtcday(u32 day) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	//CmdLCD(CLR_LCD);
	CmdLCD(0X80+10); // Call the indicated function to perform its operation.
	strLCD(week[day]); // Call the indicated function to perform its operation.
}													    // End the current function or control-structure block.
void setrtcday(u32 day) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	DOW=day; // Update the variable or hardware register shown in this statement.
} // End the current function or control-structure block.
  */
