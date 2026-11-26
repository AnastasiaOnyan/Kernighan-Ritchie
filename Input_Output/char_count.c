#include <stdio.h>
#include <stdlib.h>

// count characters in input

// the body of the for loop is empty
// because all of the work is done in the
// test and increment part

int main(void)
{
    double nc;
    
    for (nc = 0; getchar() != EOF; ++nc)
        ;//null statement
    
    printf("%.0f\n", nc); //%f for both float and double
    
    return EXIT_SUCCESS;
}
