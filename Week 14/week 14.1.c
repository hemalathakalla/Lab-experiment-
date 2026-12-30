#include <stdio.h>

struct Student
{
    char name[50];
    int marks[5];
    int total;
    float average;
};

int main()
{
    struct Student s[50];
    int n, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0 || n > 50)
        return 1;

    for (i = 0; i < n; i++)
    {
        printf("Enter student name: ");
        scanf("%49s", s[i].name);

        s[i].total = 0;

        printf("Enter 5 subject marks:\n");

        for (j = 0; j < 5; j++)
        {
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].average = s[i].total / 5.0;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nName = %s", s[i].name);
        printf("\nTotal = %d", s[i].total);
        printf("\nAverage = %.2f\n", s[i].average);
    }

    return 0;
}