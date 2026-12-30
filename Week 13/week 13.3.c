#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int i, total = 0, marks;

    if (argc != 7)
    {
        printf("Usage: program name mark1 mark2 mark3 mark4 mark5");
        return 1;
    }

    printf("Student Name: %s\n", argv[1]);

    for (i = 2; i < 7; i++)
    {
        marks = atoi(argv[i]);

        printf("Subject %d = %d\n", i - 1, marks);

        total = total + marks;
    }

    printf("Total Marks = %d", total);

    return 0;
}