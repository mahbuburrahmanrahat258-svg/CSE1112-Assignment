#include <stdio.h>
int main()
{
    char str[] = "Hello";
    char *p = str;
    int count = 0;

    while (*p != '\0')
    {
        count++;
        p++;
    }

    printf("String length = %d", count);

    return 0;
}
