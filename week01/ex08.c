#include <stdio.h>

int main(void) {

	int c = 0;
	int b = 0;
	int t = 0;
	int nl = 0;


	while (( c = getchar()) != EOF) {
		if (c == '\n') {
			++nl;
		}
		if (c == '\t') {
			++t;
		}
		if (c == ' ') {
			++b;
		}
	}
	printf("Blanks: %d\t\tTabs: %d\t\tNew Lines: %d\n", b, t, nl);
	return 0;
}
