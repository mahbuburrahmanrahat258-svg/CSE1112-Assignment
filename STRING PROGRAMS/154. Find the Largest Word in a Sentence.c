#include <stdio.h>
#include <string.h>
int main()
{
    char str[200], word[100], largest[100];
    int i = 0, j = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    largest[0] = '\0';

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

            if(strlen(word) > strlen(largest))
                strcpy(largest, word);

            j = 0;
        }

        if(str[i] == '\0' || str[i] == '\n')
            break;

        i++;
    }
    printf("Largest word = %s", largest);

    return 0;
}
