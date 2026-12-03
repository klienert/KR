#include <stdio.h>

#define IN 	1	/* inside a word */
#define OUT 	0	/* outside a word */

int main(void) {

	/* Sample  word count */
	int c, nl, nw, nc, state; 

	// nl = new line, nw = new word, nc = new char
	
	state = OUT;
	nl = nw = nc = 0;

	while ((c = getchar()) != EOF) {
		++nc; 	// new char
		if (c == '\n')
			++nl;	// new line
		if (c == ' ' || c == '\n' || c == '\t')
			state = OUT;
		else if (state == OUT) {
			state = IN;
			++nw; // new word
		}
	}
	printf ("Num Lines: %d\tNum Words: %d\tNum characters: %d\n", nl, nw, nc);
	return 0;
}

/*
	Some unit tests:
	1. input file contains zero words
	2. input file contains 1 large word without newlines
	3. input file contains all white space without newlines
	4. input file contains 66000 newlines
	5. input file contains word/{large sequence of whitespace of different kinds}/word
	6. input file contains 66000 single letter words, 66 to the line
	7. input file contains 66000 words without any newlines
*/
