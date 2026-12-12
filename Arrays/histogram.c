#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

// Write a program to print a histogram of the lengths of words in its input

int main(void) {
	int c, i, j, length;
	int arr[11];
	bool flag;

	length = 0;
	flag = false;
	for (i = 0; i < 11; ++i){
		arr[i] = 0;
	}

	while ((c = getchar()) != EOF) {
		if (c != '\n' && c != ' ' && c != '\t') {
			flag = false;
			++length;
		} 
		else if (!flag) {
			if (length <= 10) {
				++arr[length];
			}
			flag = true;
			length = 0;
		}	
	}
	
	for (i = 1; i < 11; ++i) {
		printf("%3d ", i);  // DSL Domain Specific Language
		for (j = 0; j < arr[i]; ++j) {
			putchar('*'); // a histogram
		}
		printf("\n");
	}

	printf("\n");
	return EXIT_SUCCESS;
}