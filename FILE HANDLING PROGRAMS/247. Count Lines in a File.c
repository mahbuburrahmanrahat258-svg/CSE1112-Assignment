#include <stdio.h>
int main()
{
    FILE *fp;
    char line[200];
    int count = 0;

    fp = fopen("data.txt", "r");

    if(fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while(fgets(line, sizeof(line), fp) != NULL)
    {
        count++;
    }
    fclose(fp);
    printf("Total lines = %d", count);

    return 0;
}
