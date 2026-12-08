#include <stdio.h>
int palindrome(int n)
{
    int original, reverse = 0, rem;

    original = n;

    while(n > 0)
    {
        rem = n % 10;
        reverse = reverse * 10 + rem;
        n = n / 10;
    }

    return original == reverse;
}

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if(palindrome(n))
        printf("Palindrome Number");
    else
        printf("Not Palindrome");

    return 0;
}
