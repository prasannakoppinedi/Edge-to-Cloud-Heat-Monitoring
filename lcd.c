#include<LPC21xx.h> // Include the header that provides the declarations or hardware definitions used in this source file.

#include "delay.h" // Include the header that provides the declarations or hardware definitions used in this source file.
#include "lcd.h" // Include the header that provides the declarations or hardware definitions used in this source file.
#include "defines.h" // Include the header that provides the declarations or hardware definitions used in this source file.

#define LCD_DAT 16 // Define a preprocessor macro or constant used by this module.
#define RS 8 // Define a preprocessor macro or constant used by this module.
#define RW 10 // Define a preprocessor macro or constant used by this module.
#define EN 9 // Define a preprocessor macro or constant used by this module.

void LCD_Init(void) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
		/*WRITEBYTE(IODIR0,LCD_DAT,0xFF);
		SETBIT(IODIR0,RW); // Configure the LCD Read/Write control pin as an output.
        	SETBIT(IODIR0,RS); // Configure the LCD Register Select control pin as an output.
        	SETBIT(IODIR0,EN); // Configure the LCD Enable control pin as an output.
		delay_ms(15); // Call the indicated function to perform its operation.
    		Write_CMD_LCD(0x30); // Call the indicated function to perform its operation.
    		delay_ms(5); // Call the indicated function to perform its operation.
     		Write_CMD_LCD(0x30); // Call the indicated function to perform its operation.
    		delay_us(100); // Call the indicated function to perform its operation.
    		Write_CMD_LCD(0x30); // Call the indicated function to perform its operation.
   		Write_CMD_LCD(0x38);//set 8-bit mode of operation with 2 lines
						// and 5X7 character font
		Write_CMD_LCD(0x0f);//Enabling the display with blinking cursor				 
		//Write_CMD_LCD(0x10);//Turning OFF the display
		Write_CMD_LCD(0x01);//clearing the display
    		Write_CMD_LCD(0x06);//Shifting the cursor to the right side
                        //after writing each byte onto the display
		    */
	  WRITEBYTE(IODIR0,LCD_DAT,0XFF); // Configure the eight LCD data pins beginning at P0.16 as outputs.
        SETBIT(IODIR0,RW); // Configure the LCD Read/Write control pin as an output.
        SETBIT(IODIR0,RS); // Configure the LCD Register Select control pin as an output.
        SETBIT(IODIR0,EN); // Configure the LCD Enable control pin as an output.
        delay_ms(15); // Call the indicated function to perform its operation.
        Write_CMD_LCD(0X30); // Call the indicated function to perform its operation.
        delay_ms(5); // Call the indicated function to perform its operation.
        Write_CMD_LCD(0X30); // Call the indicated function to perform its operation.
        delay_us(100); // Call the indicated function to perform its operation.
        Write_CMD_LCD(0X30); // Call the indicated function to perform its operation.
        Write_CMD_LCD(0X38); // Call the indicated function to perform its operation.
        Write_CMD_LCD(0X0C); // Call the indicated function to perform its operation.
        Write_CMD_LCD(0X01); // Call the indicated function to perform its operation.
        Write_CMD_LCD(0X06); // Call the indicated function to perform its operation.

} // End the current function or control-structure block.
void Write_CMD_LCD(char cmd) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
  	SCLRBIT(IOCLR0,RS); // Drive RS LOW to select the LCD instruction register.
	Write_LCD(cmd); // Call the indicated function to perform its operation.
        
} // End the current function or control-structure block.
void Write_DAT_LCD(char dat) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	SSETBIT(IOSET0,RS); // Drive RS HIGH to select the LCD data register.
	Write_LCD(dat); // Call the indicated function to perform its operation.
} // End the current function or control-structure block.
void Write_LCD(char data) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	
	  SCLRBIT(IOCLR0,RW); // Drive RW LOW to select write mode.
        WRITEBYTE(IOPIN0,LCD_DAT,data); // Place the 8-bit value on the LCD data pins.
        SSETBIT(IOSET0,EN); // Drive Enable HIGH to start the LCD write pulse.
        delay_us(1); // Call the indicated function to perform its operation.
        SCLRBIT(IOCLR0,EN); // Drive Enable LOW to latch the command or data into the LCD.
        delay_ms(2); // Call the indicated function to perform its operation.
} // End the current function or control-structure block.
void Write_str_LCD(char *p) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	while(*p) // Continue until the string reaches its null terminator.
	Write_DAT_LCD(*p++); // Send the current string character to the LCD, then advance the pointer.
	
} // End the current function or control-structure block.
void Write_int_LCD(signed int n) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	char a[10],i=0; // Update the variable or hardware register shown in this statement.
    if(n<0) // Execute the following block only when this condition is true.
	{ // Begin the function or control-structure block.
		Write_DAT_LCD('-'); // Call the indicated function to perform its operation.
		n=-n; // Update the variable or hardware register shown in this statement.
	} // End the current function or control-structure block.
	do                       
	{ // Begin the function or control-structure block.
		a[i++]=n%10+48;	 // Update the variable or hardware register shown in this statement.
		n=n/10; // Update the variable or hardware register shown in this statement.
	}while(n); // Call the indicated function to perform its operation.
  for(;i>0;i--) // Loop through the specified range of values.
		Write_DAT_LCD(a[i-1]); // Call the indicated function to perform its operation.
} // End the current function or control-structure block.
void Write_float_LCD(float f,char i) // Define a function that performs the operation indicated by its name and parameters.
//1st arg(f) is the float number to be displayed  on LCD
//2nd arg(i) is number digits to be displayed after the dot('.')                      
{ // Begin the function or control-structure block.
  unsigned long int n=f; // Update the variable or hardware register shown in this statement.
	Write_int_LCD(n); // Call the indicated function to perform its operation.
	Write_DAT_LCD('.'); // Call the indicated function to perform its operation.
  for(;i>0;i--) // Loop through the specified range of values.
	{ // Begin the function or control-structure block.
		f=f*10; // Update the variable or hardware register shown in this statement.
    n=f;	 // Update the variable or hardware register shown in this statement.
		Write_DAT_LCD(n%10+48); // Call the indicated function to perform its operation.
	}	 // End the current function or control-structure block.
} // End the current function or control-structure block.
