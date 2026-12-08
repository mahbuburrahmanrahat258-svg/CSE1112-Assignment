#include <stdio.h>
#include <string.h>
int main()
{
    char str[] = "Hello";
    char *p = str;
    int i, len = strlen(str);
    char temp;

    for (i = 0; i < len / 2; i++)
    {
        temp = *(p + i);
        *(p + i) = *(p + len - 1 - i);
        *(p + len - 1 - i) = temp;
    }
    printf("Reversed string = %s", str);

    return 0;
}
