#include <stdio.h>

int main()
{
    char s[200];
    int i, ch = 0, words = 0, inword = 0;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
    {
        ch++;

        if (s[i] != ' ' && s[i] != '\t')
        {
            if (inword == 0)
            {
                words++;
                inword = 1;
            }
        }
        else
            inword = 0;
    }

    printf("Total characters = %d\n", ch);
    printf("Total words = %d\n", words);

    return 0;
}
