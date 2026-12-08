#include <stdio.h>
#include <ctype.h>
int main()
{
    char str[100];
    int i, count = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(isupper(str[i]))
            count++;
    }
    printf("Uppercase = %d", count);

    return 0;
}
