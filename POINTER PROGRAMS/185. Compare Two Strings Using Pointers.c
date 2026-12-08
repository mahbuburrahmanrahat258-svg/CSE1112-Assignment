#include <stdio.h>
int main()
{
    char str1[] = "Hello";
    char str2[] = "Hello";

    char *p = str1;
    char *q = str2;

    while (*p == *q && *p != '\0')
    {
        p++;
        q++;
    }

    if (*p == *q)
        printf("Strings are equal");
    else
        printf("Strings are not equal");

    return 0;
}
