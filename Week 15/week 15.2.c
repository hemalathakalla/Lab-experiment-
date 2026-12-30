#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];

    printf("Enter text: ");
    scanf(" %99[^\n]", str);

    fp = fopen("data.bin", "wb");

    if (fp == NULL)
        return 1;

    fwrite(str, sizeof(char), 100, fp);

    fclose(fp);

    fp = fopen("data.bin", "rb");

    if (fp == NULL)
        return 1;

    fread(str, sizeof(char), 100, fp);

    fclose(fp);

    str[99] = '\0';

    printf("File contents = %s", str);

    return 0;
}