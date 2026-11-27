#include <stdio.h>

void check(int n)
{
    int t, r = 0;

    t = n;

    while (n > 0)
    {
        r = r * 10 + n % 10;
        n = n / 10;
    }

    if (t == r)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    check(n);

    return 0;
}
