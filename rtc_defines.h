#define FOSC 12000000 // External oscillator frequency: 12 MHz.
#define CCLK 5*FOSC // CPU clock frequency: five times FOSC.
#define PCLK CCLK/4 // Peripheral clock frequency: CCLK divided by four.
#define PREINT_VAL (int)((PCLK/32768)-1) // Integer portion of the RTC prescaler for a 32.768 kHz RTC clock.
#define PREFRAC_VAL (PCLK-((PREINT_VAL +1)*32768)) // Fractional portion of the RTC prescaler.
#define RTC_ENABLE 1<<0 // RTC control bit 0; enables the RTC.
#define RTC_RESET 1<<1 // RTC control bit 1; resets the RTC counters.
#define RTC_CLKSRC 1<<4 // RTC control bit 4; selects the RTC clock source.
#define SUN 0 // Weekday index for Sunday (0).
#define MON 1 // Weekday index for Monday (1).
#define TUE 2 // Weekday index for Tuesday (2).
#define WED 3 // Weekday index for Wednesday (3).
#define THU 4 // Weekday index for Thursday (4).
#define FRI 5 // Weekday index for Friday (5).
#define SAT 6 // Weekday index for Saturday (6).



