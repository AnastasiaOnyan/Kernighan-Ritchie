#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

// Write a program to copy its input to its output,
// replacing each string of one or more blanks by a single blank

int main(void)
{
    int c;
    bool blanks;
    
    blanks = false;
    
    while ((c = getchar()) != EOF) {
        if (c == ' ') {
            blanks = true;
        } 
        else {
            if (blanks) {
                putchar(' ');
                blanks = false;
            }
            putchar(c);
        }
    }
     
    return EXIT_SUCCESS;
}
