#include <stdio.h>

int main(void) {
	
	int c, blanks, tabs, newlines;
	blanks = 0;
	tabs = 0;
	newlines = 0;

	while((c = getchar()) != EOF) {
		if (c == '\n') {
			++newlines;
		}
		if (c == '\t') {
			++tabs;
		}
		if (c == ' ') {
			++blanks;
		}
	}
	printf("New Lines: %d\nTabs: %d\nBlanks: %d\n", newlines, blanks, tabs);

	return 0;
}
