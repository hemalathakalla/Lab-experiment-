#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    char filename[50];
    int ch, lines = 0, words = 0;
    int characters = 0, inword = 0;
    int last = '\n';

    printf("Enter file name: ");
    scanf("%49s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        characters++;

        if (ch == '\n')
            lines++;

        if (isspace((unsigned char)ch))
        {
            inword = 0;
        }
        else if (!inword)
        {
            words++;
            inword = 1;
        }

        last = ch;
    }

    if (characters > 0 && last != '\n')
        lines++;

    printf("Characters = %d\n", characters);
    printf("Words = %d\n", words);
    printf("Lines = %d\n", lines);

    fclose(fp);

    return 0;
}