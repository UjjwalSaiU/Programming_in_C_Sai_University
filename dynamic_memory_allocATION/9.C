#include <stdio.h>

void longestWord(char *str)
{
    char *p = str;
    char *start;
    char *longestStart = str;
    int length = 0, maxLength = 0;

    while (*p != '\0')
    {
        while (*p == ' ' || *p == '\n')
            p++;

        start = p;
        length = 0;

        while (*p != ' ' && *p != '\n' && *p != '\0')
        {
            length++;
            p++;
        }

        if (length > maxLength)
        {
            maxLength = length;
            longestStart = start;
        }
    }

    printf("Longest Words:\n");

    p = str;

    while (*p != '\0')
    {
        while (*p == ' ' || *p == '\n')
            p++;

        start = p;
        length = 0;

        while (*p != ' ' && *p != '\n' && *p != '\0')
        {
            length++;
            p++;
        }

        if (length == maxLength && length > 0)
        {
            char *q = start;

            while (q < p)
            {
                printf("%c", *q);
                q++;
            }

            printf("\n");
        }
    }

    printf("Length = %d\n", maxLength);
}

int main()
{
    char str[200];

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    longestWord(str);

    return 0;
}
