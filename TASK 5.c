#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    char *result;
    int len1, len2, i;

    printf("Enter first string: ");
    scanf(" %[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    len1 = strlen(str1);
    len2 = strlen(str2);

    result = (char *)malloc(len1 + len2 + 1);

    for (i = 0; i < len1; i++)
        result[i] = str1[i];

    for (i = 0; i < len2; i++)
        result[len1 + i] = str2[i];

    result[len1 + len2] = '\0';

    printf("Concatenated string: %s\n", result);

    free(result);

    return 0;
}

