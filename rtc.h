#include"types.h" // Include the header that provides the declarations or hardware definitions used in this source file.
void RTC_Init(void); // Define a function that performs the operation indicated by its name and parameters.
void getrtctimeinfo(u32 *hour,u32 *minute,u32 *second); // Define a function that performs the operation indicated by its name and parameters.
void displayrtctimeinfo(u32 hour,u32 minute,u32 second); // Define a function that performs the operation indicated by its name and parameters.
void getrtcdateinfo(u32 *date,u32 *month,u32 *year); // Define a function that performs the operation indicated by its name and parameters.
void displayrtcdateinfo(u32 date,u32 month,u32 year); // Define a function that performs the operation indicated by its name and parameters.
void setrtctimeinfo(u32 hour,u32 minute,u32 second); // Define a function that performs the operation indicated by its name and parameters.
void setrtcdateinfo(u32 date,u32 month,u32 year); // Define a function that performs the operation indicated by its name and parameters.
void getrtcday(u32 *day); // Define a function that performs the operation indicated by its name and parameters.
void displayrtcday(u32 day); // Define a function that performs the operation indicated by its name and parameters.
void setrtcday(u32 day); // Define a function that performs the operation indicated by its name and parameters.



