#include <stdio.h>
int main()
{
    char str[100];
    int i, count = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] != ' ' && str[i] != '\n' &&
           (str[i+1] == ' ' || str[i+1] == '\0' ||
            str[i+1] == '\n'))
        {
            count++;
        }
    }
    printf("Words = %d", count);

    return 0;
}
