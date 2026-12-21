void delay_ms(unsigned int dlyMS) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	 dlyMS*=12000; // Update the variable or hardware register shown in this statement.
	 while(dlyMS--); // Repeat the following statement or block while this condition remains true.
} // End the current function or control-structure block.

void delay_us(unsigned int dlyUS) // Define a function that performs the operation indicated by its name and parameters.
{ // Begin the function or control-structure block.
	 dlyUS*=12; // Update the variable or hardware register shown in this statement.
	 while(dlyUS--); // Repeat the following statement or block while this condition remains true.
} // End the current function or control-structure block.
