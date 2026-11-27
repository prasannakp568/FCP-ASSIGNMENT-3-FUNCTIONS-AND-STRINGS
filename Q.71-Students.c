#include <stdio.h>

struct student
{
    char name[50];
    int roll;
    int marks;
};

void read(struct student s[], int n)
{
    int i;

    for (i = 0; i < n; i++)
    {
        printf("\nEnter name of student %d: ", i + 1);
        scanf(" %49[^\n]", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].roll);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }
}

void display(struct student s[], int n)
{
    int i;

    printf("\nStudents who scored more than 500:\n");

    for (i = 0; i < n; i++)
    {
        if (s[i].marks > 500)
        {
            printf("\nName: %s\n", s[i].name);
            printf("Roll number: %d\n", s[i].roll);
            printf("Marks: %d\n", s[i].marks);
        }
    }
}

int main()
{
    struct student s[10];

    read(s, 10);
    display(s, 10);

    return 0;
}
