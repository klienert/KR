#include <stdio.h>

int main(void) {
	/* 
	Write a program to copy its input to its ouput, 
	replacing each tab by '\t', each backspace by '\b',
	and each backslash by '\\'. This makes tabs and backspaces
	visible in an unambiguous way.
	*/

	int c;
	
	while((c = getchar()) != EOF) {
		if (c == '\\') {
			putchar('\\');
			c = '\\';
		}
		if (c == '\t') {
			putchar('\\');
			c = 't';
		}
		if (c == '\b') {
			putchar('\\');
			c = 'b';
		}
		putchar(c);
	}

	return 0;
}
