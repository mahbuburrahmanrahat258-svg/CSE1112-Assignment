#include <stdio.h>
int main()
{
    char str[100];
    int i, j;

    printf("Enter a string: ");
    scanf("%s", str);

    printf("Duplicate characters: ");

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == '0')
            continue;

        for(j = i+1; str[j] != '\0'; j++)
        {
            if(str[i] == str[j])
            {
                printf("%c ", str[i]);
                str[j] = '0';
                break;
            }
        }
    }
    return 0;
}
