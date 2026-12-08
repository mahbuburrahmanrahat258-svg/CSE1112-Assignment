#include <stdio.h>
int main()
{
    int a = 25, b = 40;
    int *p = &a, *q = &b;

    if (*p < *q)
        printf("Minimum = %d", *p);
    else
        printf("Minimum = %d", *q);

    return 0;
}
