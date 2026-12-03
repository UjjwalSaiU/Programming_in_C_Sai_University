#include<stdio.h>
#include<stdlib.h>
char* change(char* t) {
    t[0] = 'U';
    t[1] = 'J';
    t[2] = 'K';

    return t;
}

int main() {

    char* s =(char*)malloc(20);
    sprintf(s,"ujjjwal verma");

    // char *ptr = s;

    printf("Old string: %s\n", s);

    s = change(s);

    printf("New string: %s\n", s);

    return 0;
}