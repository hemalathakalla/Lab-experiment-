#include <stdio.h>

struct Student
{
    int id;
    char name[50];
    float marks;
};

int main()
{
    struct Student s1, s2;

    printf("Enter student ID: ");
    scanf("%d", &s1.id);

    printf("Enter student name: ");
    scanf("%49s", s1.name);

    printf("Enter marks: ");
    scanf("%f", &s1.marks);

    s2 = s1;

    printf("\nCopied Structure Details:\n");

    printf("ID = %d\n", s2.id);
    printf("Name = %s\n", s2.name);
    printf("Marks = %.2f\n", s2.marks);

    return 0;
}