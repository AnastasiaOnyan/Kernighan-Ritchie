#include <stdio.h>
#include <stdlib.h>

// Write a program to copy its input to its output,
// replacing each tab by \t, each newline by \n, 
// and each backslash by \\. This makes tabs
// and backspaces visible in an unambiguous way


int main(void)
{
    int c;
    
    while ((c = getchar()) != EOF) {
        if (c == '\t') {
            putchar('\\');
            putchar('t');
        } else if (c == '\n') {
            putchar('\\');
            putchar('n');
        } else if (c == '\\') {
            putchar('\\');
            putchar('\\');
        } else {
            putchar(c);
        }
    }
    putchar('\n');    
    return EXIT_SUCCESS;
}

