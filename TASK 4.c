#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;
    int n, i;

    printf("Enter size for calloc array: ");
    scanf("%d", &n);

    arr = (int *)calloc(n, sizeof(int));

    printf("Array after calloc (all zeros):\n");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\nEnter new values:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Modified values:\n");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    free(arr);

    printf("\nEnter size for malloc array: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));

    printf("Enter values for malloc array:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Final malloc array:\n");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    free(arr);

    return 0;
}

