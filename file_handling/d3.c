#include <stdio.h>

#define DEBUG

int main() {

#ifdef DEBUG
    printf("Debug mode is enabled.\n");
#endif

    printf("Hello Students!\n");

    return 0;
}