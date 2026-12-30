#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i;
    char (*name)[50];
    int *marks;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0)
        return 1;

    name = calloc(n, sizeof(*name));
    marks = calloc(n, sizeof(int));

    if (name == NULL || marks == NULL)
    {
        printf("Memory allocation failed");
        free(name);
        free(marks);
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter student name: ");
        scanf("%49s", name[i]);

        printf("Enter marks: ");
        scanf("%d", &marks[i]);
    }

    printf("\nFailed Students:\n");

    for (i = 0; i < n; i++)
    {
        if (marks[i] < 40)
        {
            printf("%s - %d\n", name[i], marks[i]);
        }
    }

    free(name);
    free(marks);

    return 0;
}