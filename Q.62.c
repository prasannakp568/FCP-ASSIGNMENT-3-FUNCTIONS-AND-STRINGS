#include <stdio.h>

void check(int n)
{
    int t, r = 0, d;

    t = n;

    while (n > 0)
    {
        d = n % 10;
        r = r + d * d * d;
        n = n / 10;
    }

    if (t == r)
        printf("Armstrong\n");
    else
        printf("Not Armstrong\n");
}

int main()
{
    int n;

    printf("Enter a 3-digit number: ");
    scanf("%d", &n);

    check(n);

    return 0;
}
