#include <stdio.h>

int main()
{
    char s[100], t;
    int i = 0, j;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    while (s[i] != '\0' && s[i] != '\n')
        i++;

    s[i] = '\0';
    j = i - 1;

    for (i = 0; i < j; i++, j--)
    {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
    }

    printf("Reversed string: %s\n", s);

    return 0;
}
