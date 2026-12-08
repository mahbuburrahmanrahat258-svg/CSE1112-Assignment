#include <stdio.h>
int main()
{
    int a = 25, b = 40;
    int *p = &a, *q = &b;

    if (*p > *q)
        printf("Maximum = %d", *p);
    else
        printf("Maximum = %d", *q);

    return 0;
}
