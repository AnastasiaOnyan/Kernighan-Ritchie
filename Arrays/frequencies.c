#include <stdio.h>
#include <stdlib.h>

// print a histogram of the frequencies of different characters in its input

int main(void) {

	int c, i;
	int arr[95];

	for (i = 0; i < 95; ++i) {
		arr[i] = 0;
	}

	while ((c = getchar()) != EOF) {
		if (c >= 32 && c <= 126) {
			++arr[c - 32];
		}
	}

	for (i = 0; i < 95; ++i) {
		if (arr[i] == 0) {
			continue;
		}
		printf("'%c'", i + 32);
		for (int j = 0; j < arr[i]; ++j) {
			printf("*");
		}
		putchar('\n');
	}

	printf("\n");
	return EXIT_SUCCESS;
}