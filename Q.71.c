#include <stdio.h>

int length(char s[])
{
    int i = 0;

    while (s[i] != '\0' && s[i] != '\n')
        i++;

    return i;
}

int main()
{
    char s[100];

    printf("Enter a line of text: ");
    fgets(s, sizeof(s), stdin);

    printf("Length of string = %d\n", length(s));

    return 0;
}
