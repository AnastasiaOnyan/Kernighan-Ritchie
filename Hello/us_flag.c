#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char line[] = "_________________________________________________\n";
    char stars[]= "********_________________________________________\n";
    int i;
    
    i = 1;

    printf("%s", line);
    while (i <= 6) {
        printf("%s", stars);
        i++;
    }
    while (i < 13) {
        printf("%s", line);
        i++;
    }

    return EXIT_SUCCESS;
}