#include <stdio.h>

int main()
{
    char s1[100], s2[100];
    int i = 0, flag = 0;

    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);

    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);

    while (s1[i] != '\0' && s1[i] != '\n' &&
           s2[i] != '\0' && s2[i] != '\n')
    {
        if (s1[i] != s2[i])
        {
            flag = 1;
            break;
        }
        i++;
    }

    if (flag == 0)
    {
        if ((s1[i] == '\n' || s1[i] == '\0') &&
            (s2[i] == '\n' || s2[i] == '\0'))
            printf("Both strings are equal\n");
        else
            printf("Strings are not equal\n");
    }
    else
        printf("Strings are not equal\n");

    return 0;
}
