#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr, n, newn, i;
    int *temp;

    printf("Enter initial size: ");
    scanf("%d", &n);

    if (n <= 0)
        return 1;

    ptr = malloc(n * sizeof(int));

    if (ptr == NULL)
        return 1;

    printf("Enter elements:\n");

    for (i = 0; i < n; i++)
        scanf("%d", &ptr[i]);

    printf("Enter new size: ");
    scanf("%d", &newn);

    if (newn <= 0)
    {
        free(ptr);
        return 1;
    }

    temp = realloc(ptr, newn * sizeof(int));

    if (temp == NULL)
    {
        printf("Reallocation failed");
        free(ptr);
        return 1;
    }

    ptr = temp;

    if (newn > n)
    {
        printf("Enter additional elements:\n");

        for (i = n; i < newn; i++)
            scanf("%d", &ptr[i]);
    }

    printf("Array elements:\n");

    for (i = 0; i < newn; i++)
        printf("%d ", ptr[i]);

    free(ptr);

    return 0;
}