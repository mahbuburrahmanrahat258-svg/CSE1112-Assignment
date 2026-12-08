#include <stdio.h>
int main()
{
    FILE *fp;
    int id;
    char name[50];
    float marks;

    fp = fopen("student.txt", "w");

    if(fp == NULL)
    {
        printf("File error");
        return 1;
    }
    printf("Enter student ID: ");
    scanf("%d", &id);

    printf("Enter name: ");
    scanf("%49s", name);

    printf("Enter marks: ");
    scanf("%f", &marks);

    fprintf(fp, "%d %s %.2f", id, name, marks);

    fclose(fp);

    printf("Student record saved successfully");

    return 0;
}
