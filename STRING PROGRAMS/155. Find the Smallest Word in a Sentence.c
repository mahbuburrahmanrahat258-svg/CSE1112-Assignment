#include <stdio.h>
#include <string.h>
int main()
{
    char str[200], word[100], smallest[100];
    int i = 0, j = 0, first = 1;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while(1)
    {
        if(str[i] != ' ' && str[i] != '\n' &&
           str[i] != '\0')
        {
            word[j++] = str[i];
        }
        else
        {
            word[j] = '\0';

            if(j > 0)
            {
                if(first || strlen(word) < strlen(smallest))
                {
                    strcpy(smallest, word);
                    first = 0;
                }
            }

            j = 0;
        }

        if(str[i] == '\0' || str[i] == '\n')
            break;

        i++;
    }
    printf("Smallest word = %s", smallest);

    return 0;
}
