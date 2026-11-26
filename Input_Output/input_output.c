#include <stdio.h>
#include <stdlib.h>

//copy input to output; 1st version

int main(void)
{
    printf("Type something:\n");
    int c;  // 0...255

    while ((c = getchar()) != EOF) {
        putchar(c);
    }
    printf("The end\n");
    return EXIT_SUCCESS;
}
