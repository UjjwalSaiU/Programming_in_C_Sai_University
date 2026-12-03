#include <stdio.h>

#define SQUARE(x) ((x) * (x))
#define ADD(a,b) ((a) + (b))

int main() {
    int n = 5;

    printf("Square = %d\n", SQUARE(n));
    printf("Sum = %d\n", ADD(10, 20));

    return 0;
}