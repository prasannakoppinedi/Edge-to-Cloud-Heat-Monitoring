#include <LPC21xx.H>  /* LPC21xx definitions         */ // Include the header that provides the declarations or hardware definitions used in this source file.

#include "uart0.h" // Include the header that provides the declarations or hardware definitions used in this source file.

char buff[200]="hello",dummy; // Update the variable or hardware register shown in this statement.
unsigned char i=0,ch,r_flag; // Update the variable or hardware register shown in this statement.

void UART0_isr(void) __irq // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
  if((U0IIR & 0x04)) //check if receive interrupt // Execute the following block only when this condition is true.
  { // Begin the function or control-structure block.
		ch = U0RBR;	/* Read to Clear Receive Interrupt */
		if(i<200) // Execute the following block only when this condition is true.
			buff[i++] = ch;  // Update the variable or hardware register shown in this statement.
  } // End the current function or control-structure block.
  else // Execute this alternative block when the preceding condition is false.
  { // Begin the function or control-structure block.
      dummy=U0IIR; //Read to Clear transmit interrupt
  
  } // End the current function or control-structure block.
   VICVectAddr = 0; /* dummy write */
} // End the current function or control-structure block.

void InitUART0 (void) /* Initialize Serial Interface       */  // Define a function that performs the operation indicated by its name and parameters.
{   // Begin the function or control-structure block.
            		
  PINSEL0 = 0x00000005; /* Enable RxD0 and TxD0              */
  U0LCR = 0x83;         /* 8 bits, no Parity, 1 Stop bit     */
  U0DLL = DIVISOR;           /* 9600 Baud Rate @ CCLK/4 VPB Clock  */
	U0DLM = DIVISOR>>8; // Write the high byte of the baud-rate divisor.
  U0LCR = 0x03;         /* DLAB = 0  */
  
  #if UART_INT_ENABLE > 0

  VICIntSelect = 0x00000000; // IRQ
  VICVectAddr0 = (unsigned)UART0_isr; // Update the variable or hardware register shown in this statement.
  VICVectCntl0 = 0x20 | 6; /* UART0 Interrupt */
  VICIntEnable = 1 << 6;   /* Enable UART0 Interrupt */
 
  U0IER = 0x03;       /* Enable UART0 RX and THRE Interrupts */   
             
  #endif // End the corresponding conditional-compilation or header-guard section.
						
} // End the current function or control-structure block.

void UART0_Tx(char ch)  /* Write character to Serial Port    */   // Define a function that performs the operation indicated by its name and parameters.
{  // Begin the function or control-structure block.
  while (!(U0LSR & 0x20)); // Wait until the UART transmitter holding register is empty.
  U0THR = ch;                 // Write one character to the UART transmit holding register.
} // End the current function or control-structure block.

char UART0_Rx(void)    /* Read character from Serial Port   */ // Define a function that performs the operation indicated by its name and parameters.
{                      // Begin the function or control-structure block.
  while (!(U0LSR & 0x01)); // Wait until a received character is available in the UART receive buffer.
  return (U0RBR); // Read and return the received UART character.
} // End the current function or control-structure block.

void UART0_Str(char *s) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
   while(*s) // Continue transmitting until the string reaches its null terminator.
       UART0_Tx(*s++); // Transmit the current character and advance to the next character.
} // End the current function or control-structure block.

void UART0_Int(unsigned int n) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
  unsigned char a[10]={0,0,0,0,0,0,0,0,0,0}; // Update the variable or hardware register shown in this statement.
  int i=0; // Update the variable or hardware register shown in this statement.
  if(n==0) // Execute the following block only when this condition is true.
  { // Begin the function or control-structure block.
    UART0_Tx('0'); // Call the indicated function to perform its operation.
		return; // Return control to the calling function.
  } // End the current function or control-structure block.
  else // Execute this alternative block when the preceding condition is false.
  { // Begin the function or control-structure block.
     while(n>0) // Repeat the following statement or block while this condition remains true.
	 { // Begin the function or control-structure block.
	   a[i++]=(n%10)+48; // Update the variable or hardware register shown in this statement.
	   n=n/10; // Update the variable or hardware register shown in this statement.
	 } // End the current function or control-structure block.
	 --i; // Update the variable or hardware register shown in this statement.
	 for(;i>=0;i--) // Loop through the specified range of values.
	 { // Begin the function or control-structure block.
	   UART0_Tx(a[i]); // Call the indicated function to perform its operation.
	 } // End the current function or control-structure block.
   } // End the current function or control-structure block.
} // End the current function or control-structure block.

void UART0_Float(float f) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
  int x; // Complete this declaration or statement.
  float temp; // Complete this declaration or statement.
  x=f; // Update the variable or hardware register shown in this statement.
  UART0_Int(x); // Call the indicated function to perform its operation.
  UART0_Tx('.'); // Call the indicated function to perform its operation.
  temp=(f-x)*100; // Update the variable or hardware register shown in this statement.
  x=temp; // Update the variable or hardware register shown in this statement.
  UART0_Int(x); // Call the indicated function to perform its operation.
} // End the current function or control-structure block.


								
