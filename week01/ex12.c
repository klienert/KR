#include <stdio.h>

#define IN 1	// inside a word
#define OUT 0	// outside a word

int main (void) {

	int c, state;
	state = OUT;	// begin 'outside' of a word

	while ((c = getchar()) != EOF) { 			// loop through all chars until EOF
		if (c != ' ' && c != '\t' && c != '\n') {	// valid word char --> state = IN
			state = IN;
			putchar(c);				// copy that char
		} else if (state == IN) {			// invalid word char --> state = OUT
			state = OUT;				
			putchar('\n');				// add a new line
		}
	}
	if (state == IN) {					// if state is still IN, end with a new line
		putchar('\n');
	}
	return 0;
}
