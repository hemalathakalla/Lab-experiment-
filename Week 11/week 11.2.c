#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;

    ptr = (int *)malloc(sizeof(int));

    if (ptr == NULL)
        return 1;

    *ptr = 100;

    printf("Value = %d\n", *ptr);

    free(ptr);

    printf("Memory released\n");

    ptr = NULL;

    printf("Pointer set to NULL");

    return 0;
}