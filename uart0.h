#ifndef _UART0_H_ // Start a header guard to prevent multiple inclusion.
#define _UART0_H_ // Define a preprocessor macro or constant used by this module.

#define UART_INT_ENABLE 1 // Define a preprocessor macro or constant used by this module.

//BAUD RATE CALCULATION & DIVISOR
#define FOSC      12000000   //Hz // Define a preprocessor macro or constant used by this module.
#define CCLK  	  5*FOSC // Define a preprocessor macro or constant used by this module.
#define PCLK  	  CCLK/4 // Define a preprocessor macro or constant used by this module.
#define BAUD  	  9600 // Define a preprocessor macro or constant used by this module.
#define DIVISOR   (PCLK/(16 * BAUD)) // Define a preprocessor macro or constant used by this module.


void InitUART0(void); /* Initialize Serial Interface       */  // Define a function that performs the operation indicated by its name and parameters.
void UART0_Tx(char ch);   // Define a function that performs the operation indicated by its name and parameters.
char UART0_Rx(void);  // Define a function that performs the operation indicated by its name and parameters.
void UART0_Str(char *); // Define a function that performs the operation indicated by its name and parameters.
void UART0_Int(unsigned int); // Define a function that performs the operation indicated by its name and parameters.
void UART0_Float(float); // Define a function that performs the operation indicated by its name and parameters.


#endif // End the corresponding conditional-compilation or header-guard section.
