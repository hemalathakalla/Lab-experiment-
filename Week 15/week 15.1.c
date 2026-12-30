#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];

    fp = fopen("sample.txt", "w");

    if (fp == NULL)
        return 1;

    printf("Enter text: ");
    scanf(" %99[^\n]", str);

    fprintf(fp, "%s", str);

    fclose(fp);

    fp = fopen("sample.txt", "r");

    if (fp == NULL)
        return 1;

    printf("\nFile contents:\n");

    while (fgets(str, sizeof(str), fp) != NULL)
    {
        printf("%s", str);
    }

    fclose(fp);

    return 0;
}