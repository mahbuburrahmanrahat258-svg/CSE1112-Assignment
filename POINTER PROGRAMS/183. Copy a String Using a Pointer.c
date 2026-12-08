#include <stdio.h>
int main()
{
    char str1[] = "Hello";
    char str2[20];

    char *p = str1;
    char *q = str2;

    while (*p != '\0')
    {
        *q = *p;
        p++;
        q++;
    }

    *q = '\0';

    printf("Copied string = %s", str2);

    return 0;
}
