#include <stdio.h>
/* print Fahrenheit-Celsius table */

int main(void) {
	/* This is Ex. 1.3 */

	// heading? --> Ex. 1-3
	printf("Farenheit\tCelsius\n");
	for (int fahr = 0; fahr <= 300; fahr = fahr + 20) {
		printf("  %3d\t\t  %6.1f\n", fahr, (5.0/9.0) * (fahr - 32));
	}

	// Ex. 1-5 --> reverse order
	printf("\n\nNew Temperature Table... in reverse order (ex. 1-5).\n");
	
	printf("Farenheit\tCelsius\n");
	for (int fahr = 300; fahr >= 0; fahr = fahr - 20) {
		printf("  %3d\t\t %6.1f\n", fahr, (5.0/9.0) * (fahr - 32));
	}
}
