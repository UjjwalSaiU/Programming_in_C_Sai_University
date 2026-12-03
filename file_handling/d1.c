#include <stdio.h>

#define PI 3.14
#define MAX 100

int main() {
    float radius = 5;
    float area;

    area = PI * radius * radius;

    printf("Area = %.2f\n", area);
    printf("Maximum value = %d\n", MAX);

    return 0;
}