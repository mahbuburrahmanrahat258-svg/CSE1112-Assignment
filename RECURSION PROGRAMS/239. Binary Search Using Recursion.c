#include <stdio.h>
int binarySearch(int a[], int low, int high, int key)
{
    if(low > high)
        return -1;

    int mid = (low + high) / 2;

    if(a[mid] == key)
        return mid;

    if(key < a[mid])
        return binarySearch(a, low, mid-1, key);

    return binarySearch(a, mid+1, high, key);
}

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int key, result;

    printf("Enter number to search: ");
    scanf("%d", &key);

    result = binarySearch(a, 0, 4, key);

    if(result == -1)
        printf("Not Found");
    else
        printf("Found at position %d", result + 1);

    return 0;
}
