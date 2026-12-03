#include <stdio.h>

// func to print the value of EOF
void print_eof(void) {
	printf("The value of EOF is: %d\n", EOF);
}

int main(void) {
	int c;
	/* v. 1 */
	/*
	c = getchar();
	while (c != EOF) {
		putchar(c);
		c = getchar();
	}
	*/

	/* v. 2 */
	while ((c = getchar()) != EOF) {
		printf("   getChar?\t\t %d\n", c);
 
		putchar(c);
	}
	print_eof();

	return 0;
}
