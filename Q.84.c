#include <stdio.h>

int main()
{
    char s[100];
    int i = 0, j, flag = 1;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    while (s[i] != '\0' && s[i] != '\n')
        i++;

    j = i - 1;

    for (i = 0; i < j; i++, j--)
    {
        if (s[i] != s[j])
        {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    return 0;
}
