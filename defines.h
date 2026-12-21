                   /* defines.h */
									 
#ifndef __DEFINES_H__ // Start a header guard to prevent multiple inclusion.
#define __DEFINES_H__ // Define a preprocessor macro or constant used by this module.

#define SETBIT(WORD,BP) (WORD=WORD|(1<<BP)) // Set bit BP in WORD while preserving all other bits.
#define CLRBIT(WORD,BP) (WORD=WORD&(~(1<<BP))) // Clear bit BP in WORD while preserving all other bits.
#define STATUSBIT(WORD,BP) ((WORD>>BP)&1) // Read bit BP and return its value (0 or 1).
#define WRITEBIT(WORD,BP,BIT) WORD=WORD&(~(1<<BP))|(BIT<<BP) // Replace bit BP with the supplied BIT value.
#define WRITENIBLE(WORD,SBP,NIBBLE) WORD=WORD&(~(0xf<<SBP))|(NIBBLE<<SBP) // Replace four bits beginning at SBP with the supplied nibble.
#define WRITEBYTE(WORD,SBP,BYTE) (WORD=WORD&(~(0xff<<SBP))|(BYTE<<SBP)) // Replace eight bits beginning at SBP with the supplied byte.
#define WRITEHALFWORD(WORD,SBP,HALFWORD) WORD=WORD&(~(0xffff<<SBP))|(HALFWORD<<SBP) // Replace sixteen bits beginning at SBP with the supplied half-word.
#define SSETBIT(WORD,BP) WORD=(1<<BP) // Write a one-bit mask to a set-style register.
#define SCLRBIT(WORD,BP) WORD=(1<<BP) // Write a one-bit mask to a clear-style register.
#define READNIBBLE(WORD,BP) ((WORD>>BP)&15) // Extract four bits beginning at BP.
#define READBYTE(WORD,BP) ((WORD>>BP)&0XFF) // Extract eight bits beginning at BP.

#endif // End the corresponding conditional-compilation or header-guard section.










