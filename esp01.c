#include <string.h> // Include the header that provides the declarations or hardware definitions used in this source file.
#include "uart0.h" // Include the header that provides the declarations or hardware definitions used in this source file.
#include "delay.h" // Include the header that provides the declarations or hardware definitions used in this source file.
#include "lcd.h" // Include the header that provides the declarations or hardware definitions used in this source file.


extern char buff[200]; // Refer to a variable or function defined in another source file.
extern unsigned char i; // Refer to a variable or function defined in another source file.

void esp01_connectAP() // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
	Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
	Write_str_LCD("AT"); // Call the indicated function to perform its operation.
	delay_ms(1000); // Call the indicated function to perform its operation.
	UART0_Str("AT\r\n"); // Send the AT test command to check communication with the ESP8266.
	i=0; // Update the variable or hardware register shown in this statement.
	memset(buff,'\0',200); // Call the indicated function to perform its operation.
	while(i<4); // Repeat the following statement or block while this condition remains true.
	delay_ms(500); // Call the indicated function to perform its operation.
	buff[i] = '\0'; // Update the variable or hardware register shown in this statement.
	Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
	Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
	Write_str_LCD(buff); // Call the indicated function to perform its operation.
	delay_ms(2000); // Call the indicated function to perform its operation.
	if(strstr(buff,"OK")) // Execute the following block only when this condition is true.
	{ // Begin the function or control-structure block.
		Write_CMD_LCD(0xC0); // Call the indicated function to perform its operation.
		Write_str_LCD("OK"); // Call the indicated function to perform its operation.
		delay_ms(1000);		 // Call the indicated function to perform its operation.
	} // End the current function or control-structure block.
	else // Execute this alternative block when the preceding condition is false.
	{ // Begin the function or control-structure block.
		Write_CMD_LCD(0xC0); // Call the indicated function to perform its operation.
		Write_str_LCD("ERROR"); // Call the indicated function to perform its operation.
		delay_ms(1000);		 // Call the indicated function to perform its operation.
		return; // Return control to the calling function.
	} // End the current function or control-structure block.
	
	
	Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
	Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
	Write_str_LCD("ATE0"); // Call the indicated function to perform its operation.
	delay_ms(1000); // Call the indicated function to perform its operation.
	UART0_Str("ATE0\r\n"); // Disable command echo so the ESP8266 does not repeat received commands.
	i=0;memset(buff,'\0',200); // Update the variable or hardware register shown in this statement.
	while(i<4); // Repeat the following statement or block while this condition remains true.
	delay_ms(500); // Call the indicated function to perform its operation.
	buff[i] = '\0'; // Update the variable or hardware register shown in this statement.
	Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
	Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
	Write_str_LCD(buff); // Call the indicated function to perform its operation.
	delay_ms(2000); // Call the indicated function to perform its operation.
	if(strstr(buff,"OK")) // Execute the following block only when this condition is true.
	{ // Begin the function or control-structure block.
		Write_CMD_LCD(0xC0); // Call the indicated function to perform its operation.
		Write_str_LCD("OK"); // Call the indicated function to perform its operation.
		delay_ms(1000);		 // Call the indicated function to perform its operation.
	} // End the current function or control-structure block.
	else // Execute this alternative block when the preceding condition is false.
	{ // Begin the function or control-structure block.
		Write_CMD_LCD(0xC0); // Call the indicated function to perform its operation.
		Write_str_LCD("ERROR"); // Call the indicated function to perform its operation.
		delay_ms(1000);		 // Call the indicated function to perform its operation.
		return; // Return control to the calling function.
	} // End the current function or control-structure block.
	
	
	Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
	Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
	Write_str_LCD("AT+CIPMUX"); // Call the indicated function to perform its operation.
	delay_ms(1000); // Call the indicated function to perform its operation.
	UART0_Str("AT+CIPMUX=0\r\n"); // Configure the ESP8266 for a single TCP connection.
	i=0;memset(buff,'\0',200); // Update the variable or hardware register shown in this statement.
	while(i<4); // Repeat the following statement or block while this condition remains true.
	delay_ms(500); // Call the indicated function to perform its operation.
	buff[i] = '\0'; // Update the variable or hardware register shown in this statement.
	Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
	Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
	Write_str_LCD(buff); // Call the indicated function to perform its operation.
	delay_ms(2000); // Call the indicated function to perform its operation.
	if(strstr(buff,"OK")) // Execute the following block only when this condition is true.
	{ // Begin the function or control-structure block.
		Write_CMD_LCD(0xC0); // Call the indicated function to perform its operation.
		Write_str_LCD("OK"); // Call the indicated function to perform its operation.
		delay_ms(1000);		 // Call the indicated function to perform its operation.
	} // End the current function or control-structure block.
	else // Execute this alternative block when the preceding condition is false.
	{ // Begin the function or control-structure block.
		Write_CMD_LCD(0xC0); // Call the indicated function to perform its operation.
		Write_str_LCD("ERROR"); // Call the indicated function to perform its operation.
		delay_ms(1000);		 // Call the indicated function to perform its operation.
		return; // Return control to the calling function.
	} // End the current function or control-structure block.
	
	Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
	Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
	Write_str_LCD("AT+CWQAP"); // Call the indicated function to perform its operation.
	delay_ms(1000); // Call the indicated function to perform its operation.
	UART0_Str("AT+CWQAP\r\n"); // Disconnect from any Wi-Fi access point currently joined.
	i=0;memset(buff,'\0',200); // Update the variable or hardware register shown in this statement.
	while(i<4); // Repeat the following statement or block while this condition remains true.
	delay_ms(1500); // Call the indicated function to perform its operation.
	buff[i] = '\0'; // Update the variable or hardware register shown in this statement.
	Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
	Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
	Write_str_LCD(buff); // Call the indicated function to perform its operation.
	delay_ms(2000); // Call the indicated function to perform its operation.
	if(strstr(buff,"OK")) // Execute the following block only when this condition is true.
	{ // Begin the function or control-structure block.
		Write_CMD_LCD(0xC0); // Call the indicated function to perform its operation.
		Write_str_LCD("OK"); // Call the indicated function to perform its operation.
		delay_ms(1000);		 // Call the indicated function to perform its operation.
	} // End the current function or control-structure block.
	else // Execute this alternative block when the preceding condition is false.
	{ // Begin the function or control-structure block.
		Write_CMD_LCD(0xC0); // Call the indicated function to perform its operation.
		Write_str_LCD("ERROR"); // Call the indicated function to perform its operation.
		delay_ms(1000);		 // Call the indicated function to perform its operation.
		return; // Return control to the calling function.
	} // End the current function or control-structure block.
	
	
	
	Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
	Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
	Write_str_LCD("AT+CWJAP"); // Call the indicated function to perform its operation.
	delay_ms(1000); // Call the indicated function to perform its operation.
	//need to change the wifi network name and password
	UART0_Str("AT+CWJAP=\"prasanna\",\"1234567899\"\r\n"); // Join the Wi-Fi network using the configured SSID and password; replace these with your network credentials.
	i=0;memset(buff,'\0',200); // Update the variable or hardware register shown in this statement.
	while(i<4); // Repeat the following statement or block while this condition remains true.
	delay_ms(2500); // Call the indicated function to perform its operation.
	buff[i] = '\0'; // Update the variable or hardware register shown in this statement.
	Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
	Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
	Write_str_LCD(buff); // Call the indicated function to perform its operation.
	delay_ms(2000); // Call the indicated function to perform its operation.
	if(strstr(buff,"WIFI CONNECTED")) // Execute the following block only when this condition is true.
	{ // Begin the function or control-structure block.
		Write_CMD_LCD(0xC0); // Call the indicated function to perform its operation.
		Write_str_LCD("OK"); // Call the indicated function to perform its operation.
		delay_ms(1000);		 // Call the indicated function to perform its operation.
	} // End the current function or control-structure block.
	else // Execute this alternative block when the preceding condition is false.
	{ // Begin the function or control-structure block.
		Write_CMD_LCD(0xC0); // Call the indicated function to perform its operation.
		Write_str_LCD("ERROR"); // Call the indicated function to perform its operation.
		delay_ms(1000);		 // Call the indicated function to perform its operation.
		return; // Return control to the calling function.
	} // End the current function or control-structure block.
	
} // End the current function or control-structure block.

void esp01_sendToThingspeak(char val,int n) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
	Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
	Write_str_LCD("AT+CIPSTART"); // Call the indicated function to perform its operation.
	delay_ms(1000); // Call the indicated function to perform its operation.
	UART0_Str("AT+CIPSTART=\"TCP\",\"api.thingspeak.com\",80\r\n"); // Open a TCP connection to api.thingspeak.com on port 80.
	i=0;memset(buff,'\0',200); // Update the variable or hardware register shown in this statement.
	//while(i<5);
	delay_ms(2500); // Call the indicated function to perform its operation.
	buff[i] = '\0'; // Update the variable or hardware register shown in this statement.
	Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
	Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
	Write_str_LCD(buff); // Call the indicated function to perform its operation.
	delay_ms(2000); // Call the indicated function to perform its operation.
	if(strstr(buff,"CONNECT") || strstr(buff,"ALREADY CONNECTED")) // Execute the following block only when this condition is true.
	{ // Begin the function or control-structure block.
		Write_CMD_LCD(0xC0); // Call the indicated function to perform its operation.
		Write_str_LCD("OK"); // Call the indicated function to perform its operation.
		delay_ms(1000); // Call the indicated function to perform its operation.
		
		Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
		Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
		Write_str_LCD("AT+CIPSEND"); // Call the indicated function to perform its operation.
		delay_ms(1000); // Call the indicated function to perform its operation.
		UART0_Str("AT+CIPSEND=49\r\n"); // Tell the ESP8266 the number of outgoing TCP payload bytes; this length must match the actual request.
		i=0;memset(buff,'\0',200); // Update the variable or hardware register shown in this statement.
		//while(buff[i] != '>');
		delay_ms(500); // Call the indicated function to perform its operation.
		//need to change the thingspeak write API key accordind to your channel
		if(n==1) // Execute the following block only when this condition is true.
		{ // Begin the function or control-structure block.
		UART0_Str("GET /update?api_key=8WIX4EJFIYUW88VY&field1="); // Begin an HTTP GET request to update ThingSpeak field 1.
		} // End the current function or control-structure block.
		else // Execute this alternative block when the preceding condition is false.
		{ // Begin the function or control-structure block.
		UART0_Str("GET /update?api_key=8WIX4EJFIYUW88VY&field2="); // Begin an HTTP GET request to update ThingSpeak field 2.
		} // End the current function or control-structure block.
		UART0_Int(val); // Convert val to decimal text and transmit it through UART0.
		UART0_Str("\r\n"); // Call the indicated function to perform its operation.
        UART0_Str("\r\n"); // Call the indicated function to perform its operation.
	  delay_ms(5000); // Call the indicated function to perform its operation.
		delay_ms(5000); // Call the indicated function to perform its operation.
		buff[i] = '\0'; // Update the variable or hardware register shown in this statement.
		Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
		Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
		Write_str_LCD(buff); // Call the indicated function to perform its operation.
		delay_ms(2000); // Call the indicated function to perform its operation.
		if(strstr(buff,"SEND OK")) // Check whether the ESP8266 response confirms that the send operation succeeded.
		{ // Begin the function or control-structure block.
			Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
			Write_str_LCD("DATA UPDATED"); // Call the indicated function to perform its operation.
			delay_ms(1000);			 // Call the indicated function to perform its operation.
		} // End the current function or control-structure block.
		/*
		else if(!strstr(buff,"CLOSED"))
		{ // Begin the function or control-structure block.
			Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
			Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
			Write_str_LCD("AT+CIPCLOSE"); // Call the indicated function to perform its operation.
			delay_ms(1000); // Call the indicated function to perform its operation.
			UART0_Str("AT+CIPCLOSE\r\n"); // Call the indicated function to perform its operation.
			i=0;memset(buff,'\0',200); // Update the variable or hardware register shown in this statement.
			while(i<5); // Repeat the following statement or block while this condition remains true.
			delay_ms(2500); // Call the indicated function to perform its operation.
			buff[i] = '\0'; // Update the variable or hardware register shown in this statement.
			Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
			Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
			Write_str_LCD(buff); // Call the indicated function to perform its operation.
			delay_ms(2000); // Call the indicated function to perform its operation.
			if(strstr(buff,"OK")) // Execute the following block only when this condition is true.
			{ // Begin the function or control-structure block.
				Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
				Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
				Write_str_LCD("OK"); // Call the indicated function to perform its operation.
				delay_ms(2000);				 // Call the indicated function to perform its operation.
			} // End the current function or control-structure block.
			else // Execute this alternative block when the preceding condition is false.
			{ // Begin the function or control-structure block.
				Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
				Write_CMD_LCD(0x80); // Call the indicated function to perform its operation.
				Write_str_LCD("ERROR"); // Call the indicated function to perform its operation.
				delay_ms(2000);		 // Call the indicated function to perform its operation.
			} // End the current function or control-structure block.
		
		}*/
		else // Execute this alternative block when the preceding condition is false.
		{ // Begin the function or control-structure block.
			Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
			Write_str_LCD("DATA NOT UPDATED"); // Call the indicated function to perform its operation.
			delay_ms(1000);	 // Call the indicated function to perform its operation.
		} // End the current function or control-structure block.
		Write_CMD_LCD(0x01); // Call the indicated function to perform its operation.
	} // End the current function or control-structure block.
	else // Execute this alternative block when the preceding condition is false.
	{ // Begin the function or control-structure block.
		Write_CMD_LCD(0xC0); // Call the indicated function to perform its operation.
		Write_str_LCD("ERROR"); // Call the indicated function to perform its operation.
		delay_ms(1000);		 // Call the indicated function to perform its operation.
		return; // Return control to the calling function.
	} // End the current function or control-structure block.

	
} // End the current function or control-structure block.
