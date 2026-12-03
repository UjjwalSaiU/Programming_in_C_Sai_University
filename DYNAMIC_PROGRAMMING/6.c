#include <stdio.h>

void printing(int value, int position)
{
    for (int i = 0; i < position; i++)
    {
        printf("%d ", value);
    }
}
int main()
{
    int a[100], n;
    printf("enter the value of n :");
    scanf("%d", &n);
    printf("enter the elements :");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int v[100], f[100];
    int found;
    int count;
    int m = 0, p = 0;
    for (int i = 0; i < n; i++)
    {
        found = 0;
        count = 0;
        for (int j = 0; j < i; j++)
        {
            if (a[i] == a[j])
            {
                found = 1;
                break;
            }
        }
        if (found == 0)
        {
            for (int k = 0; k < n; k++)
            {
                if (a[i] == a[k])
                {
                    count++;
                }
            }
            v[m] = a[i];
            f[p] = count;
            m++;
            p++;
        }
    }
    printf("the values :");
    for (int i = 0; i < m; i++)
    {
        printf("%d ", v[i]);
    }
    printf("\n");
    printf("the frequnces of values :");
    for (int i = 0; i < p; i++)
    {
        printf("%d ", f[i]);
    }
    printf("\n");
    int max = f[0];
    int pos;
    int flag = 0;

    for (int i = 0; i < p; i++)
    {
        max = 0;
     
        for (int j = 0; j < p; j++)
        {

            if (f[j] > max)
            {
                max = f[j];
                // f[j] = -1;
                pos = j;
                flag = 1;
            }
        }
        f[pos] = -1;
        if (flag == 1)
        {
            printing(v[pos], max);
            flag = 0;
        }
    }
    // printing(v[pos], max);

    //   max=-1;

    return 0;
}