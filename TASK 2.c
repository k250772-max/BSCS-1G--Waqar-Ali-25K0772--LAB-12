#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *str;
    int size;
    int i;

    printf("Enter the maximum length of the string: ");
    scanf("%d", &size);
    getchar();

    str = (char *)malloc((size + 1) * sizeof(char));
    if (str == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter a string: ");
    fgets(str, size + 1, stdin);

    str[strcspn(str, "\n")] = '\0';

    printf("Reversed string: ");
    for (i = strlen(str) - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");

    free(str);

    return 0;
}

