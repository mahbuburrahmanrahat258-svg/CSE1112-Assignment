#include <stdio.h>
#include <string.h>
int main()
{
    char a[100], b[100], temp;
    int i, j, flag = 1;

    printf("Enter two strings: ");
    scanf("%s %s", a, b);

    if(strlen(a) != strlen(b))
        flag = 0;
    else
    {
        for(i = 0; a[i] != '\0'; i++)
        {
            for(j = i+1; a[j] != '\0'; j++)
            {
                if(a[i] > a[j])
                {
                    temp = a[i];
                    a[i] = a[j];
                    a[j] = temp;
                }

                if(b[i] > b[j])
                {
                    temp = b[i];
                    b[i] = b[j];
                    b[j] = temp;
                }
            }
        }

        if(strcmp(a, b) != 0)
            flag = 0;
    }

    if(flag == 1)
        printf("Anagram");
    else
        printf("Not Anagram");

    return 0;
}
