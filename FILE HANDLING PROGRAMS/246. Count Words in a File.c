#include <stdio.h>
int main()
{
    FILE *fp;
    char word[100];
    int count = 0;

    fp = fopen("data.txt", "r");

    if(fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while(fscanf(fp, "%99s", word) == 1)
    {
        count++;
    }
    fclose(fp);
    printf("Total words = %d", count);

    return 0;
}
