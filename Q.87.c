#include <stdio.h>
#include <string.h>

int main()
{
    char name[20][50], t[50];
    int n, i, j;

    printf("Enter number of names (maximum 20): ");
    scanf("%d", &n);

    if (n < 1 || n > 20)
    {
        printf("Invalid number of names\n");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter name %d: ", i + 1);
        scanf(" %49[^\n]", name[i]);
    }

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (strcmp(name[j], name[j + 1]) > 0)
            {
                strcpy(t, name[j]);
                strcpy(name[j], name[j + 1]);
                strcpy(name[j + 1], t);
            }
        }
    }

    printf("\nNames in alphabetical order:\n");

    for (i = 0; i < n; i++)
        printf("%s\n", name[i]);

    return 0;
}
