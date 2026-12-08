#include <stdio.h>

int main(void) {

	char name[101];
	printf("Enter name\n");

	scanf("%100s", name);

	printf("Hello %s\n", name);

	return 0;
}
