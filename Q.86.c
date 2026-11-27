#include <stdio.h>

int main()
{
    char s[100];
    int i;

    printf("Enter your name: ");
    fgets(s, sizeof(s), stdin);

    printf("Character\tASCII Code\n");

    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
        printf("%c\t\t%d\n", s[i], (unsigned char)s[i]);

    return 0;
}
