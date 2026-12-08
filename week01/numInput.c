#include <stdio.h>

int main(void) {
	int usf, euf;

	printf("Enter US Floor\n");
	scanf("%d", &usf);
	euf = usf-1;
	printf("EU floor %d\n", euf);

	return 0;
}
