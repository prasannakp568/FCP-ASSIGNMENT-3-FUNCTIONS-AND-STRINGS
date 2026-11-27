#include <stdio.h>
#include <string.h>

int main()
{
    char s1[100], s2[100], s3[200], s4[100];
    int ch;

    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0';

    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = '\0';

    printf("Length of first string = %lu\n", (unsigned long)strlen(s1));

    strcpy(s3, s1);
    printf("Copied string = %s\n", s3);

    strcpy(s3, s1);
    strcat(s3, s2);
    printf("Concatenated string = %s\n", s3);

    ch = strcmp(s1, s2);
    if (ch == 0)
        printf("Strings are equal\n");
    else if (ch < 0)
        printf("First string is smaller\n");
    else
        printf("First string is greater\n");

    strcpy(s4, s1);
    strrev(s4);
    printf("Reversed first string = %s\n", s4);

    return 0;
}
