#include <stdio.h>

int main()
{
    FILE *fp;
    int n, ch;
    long size, start;

    fp = fopen("sample.txt", "r");

    if (fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    printf("Enter n: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Invalid n");
        fclose(fp);
        return 1;
    }

    fseek(fp, 0, SEEK_END);

    size = ftell(fp);

    if (n > size)
        n = (int)size;

    start = size - n;

    fseek(fp, start, SEEK_SET);

    printf("Last %d characters:\n", n);

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}