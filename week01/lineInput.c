#include <stdio.h>

int main (void) {

	// char line[1000];
	// printf("Enter line\n");
	// scanf("%[^\n]1000s", line); // [^\n] read a whole line, stop at 1000 chars

	// printf("Line: %s\n", line);

	/* Line Input (safe) */
	char line[1000];
	printf("Enter Line\n");
	fgets(line, 1000, stdin);
	printf("Line: %s\n", line);


}
