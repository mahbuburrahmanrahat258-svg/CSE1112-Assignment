#include <stdio.h>
int sum(int a[], int n)
{
    int i, total = 0;

    for(i = 0; i < n; i++)
        total = total + a[i];

    return total;
}

int main()
{
    int a[100], n, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Sum = %d", sum(a, n));

    return 0;
}
