#include <stdio.h>
#include <stdlib.h>

// Write a program to count blanks, tabs, and newline //

int main(void)
{
    int c, bl, tb, nl;
    
    bl = 0;
    tb = 0;
    nl = 0;
    
    while ((c = getchar()) != EOF) {
        if (c == ' ')
            ++bl;
        if (c == '\t')
            ++tb;
        if (c == '\n')
            ++nl;
    }
    
    printf("blanks: %d\ntabs: %d\nnew_lines: %d\n", bl, tb, nl);
    
    return EXIT_SUCCESS;
}
