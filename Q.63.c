#include <stdio.h>

void exchange(int *x, int *y)
{
    int t;

    t = *x;
    *x = *y;
    *y = t;
}

int main()
{
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d%d", &x, &y);

    exchange(&x, &y);

    printf("After exchange:\n");
    printf("x = %d\ny = %d\n", x, y);

    return 0;
}
