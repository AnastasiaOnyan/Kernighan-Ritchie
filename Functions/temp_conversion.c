#include <stdio.h>
#include <stdlib.h>

// Rewrite the temperature conversion program (Fahrenheit-Celsius) 
// to use a function for conversion

void temp_table(int lower, int upper, int step);
float fahr_cels(float fahr);


int main(void) {
	temp_table(0, 300, 20);
	return EXIT_SUCCESS;
}


void temp_table(int lower, int upper, int step) {
	float fahr, celsius;

	printf("Fahrenheit-Celsius Conversion\n");
	printf("Fahr\tCels\n");

	fahr = lower;
	while (fahr <= upper) {
		celsius = fahr_cels(fahr);
		printf("%3.0f %6.1f\n", fahr, celsius);
		fahr = fahr + step;
	}

}

float fahr_cels(float fahr) {
	return (5.0/9.0) * (fahr - 32.0);
}
