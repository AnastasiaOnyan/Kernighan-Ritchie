#include <stdio.h>
#include <stdlib.h>

// Raise base to n-th power, n >= 0

// a function prototype
int power(int m, int n);


int main(void) {
	int i;

	for (i = 0; i < 10; ++i) {
		printf("%d %d %d\n", i, power(2, i), power(-3, i));
	}

	return EXIT_SUCCESS;
}

// power: raise base to n-th power, n >= 0

int power(int base, int n) {
	int p = 1;

	for (int i = 0; i < n; i++) {
			p = p * base;
	}
	return p;
}


