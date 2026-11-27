#include <stdio.h>

int main()
{
    char s[100], t;
    int i, j, n = 0;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    while (s[n] != '\0' && s[n] != '\n')
        n++;

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (s[j] > s[j + 1])
            {
                t = s[j];
                s[j] = s[j + 1];
                s[j + 1] = t;
            }
        }
    }

    s[n] = '\0';

    printf("Sorted string: %s\n", s);

    return 0;
}
