#include <stdio.h>
#include <stdlib.h>

// Write a program that prints its input one word per line

int main(void) {

	int c, nlc;

	nlc = 0;
	while ((c = getchar()) != EOF) {
		if (c == ' ') {
			if (nlc != 1) {
				nlc = 1;
				putchar('\n');
			}
		}
		else {
			putchar(c);
			nlc = 0;
		}
	}

	return EXIT_SUCCESS;
}