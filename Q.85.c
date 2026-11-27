#include <stdio.h>

int main()
{
    char s[100], old, newc;
    int i, found = 0;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    printf("Enter character to replace: ");
    scanf(" %c", &old);

    printf("Enter new character: ");
    scanf(" %c", &newc);

    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == old)
        {
            s[i] = newc;
            found = 1;
        }
    }

    if (found == 1)
        printf("New string: %s", s);
    else
        printf("Character not found\n");

    return 0;
}
