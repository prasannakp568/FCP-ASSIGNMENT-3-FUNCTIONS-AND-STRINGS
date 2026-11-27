#include <stdio.h>

int main()
{
    char s[200];
    int i, low = 0, up = 0, dig = 0, sp = 0;

    printf("Enter a line of text: ");
    fgets(s, sizeof(s), stdin);

    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
            low++;
        else if (s[i] >= 'A' && s[i] <= 'Z')
            up++;
        else if (s[i] >= '0' && s[i] <= '9')
            dig++;
        else
            sp++;
    }

    printf("Lowercase letters = %d\n", low);
    printf("Uppercase letters = %d\n", up);
    printf("Digits = %d\n", dig);
    printf("Special symbols = %d\n", sp);

    return 0;
}
