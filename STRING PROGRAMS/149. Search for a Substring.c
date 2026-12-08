#include <stdio.h>
#include <string.h>
int main()
{
    char str[100], sub[100];

    printf("Enter a string: ");
    scanf("%s", str);

    printf("Enter substring: ");
    scanf("%s", sub);

    if(strstr(str, sub) != NULL)
        printf("Substring found");
    else
        printf("Substring not found");

    return 0;
}
