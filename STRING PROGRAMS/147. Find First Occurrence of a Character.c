#include <stdio.h>
#include <string.h>
int main()
{
    char str[100], ch;
    char *p;

    printf("Enter a string: ");
    scanf("%s", str);

    printf("Enter a character: ");
    scanf(" %c", &ch);

    p = strchr(str, ch);

    if(p != NULL)
        printf("First position = %d", (int)(p-str)+1);
    else
        printf("Character not found");

    return 0;
}
