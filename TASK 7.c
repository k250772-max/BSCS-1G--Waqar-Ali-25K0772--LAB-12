#include <stdio.h>
#include <string.h>

int main() {
    char input[200];
    char fixed[200];
    int x, y = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", input);

    for (x = 0; input[x] != '\0'; x++) {
        if (input[x] != ' ') {
            if (input[x] >= 'A' && input[x] <= 'Z')
                fixed[y++] = input[x] + 32;
            else
                fixed[y++] = input[x];
        }
    }
    fixed[y] = '\0';

    int l = 0;
    int r = strlen(fixed) - 1;
    int ok = 1;

    while (l < r) {
        if (fixed[l] != fixed[r]) {
            ok = 0;
            break;
        }
        l++;
        r--;
    }

    if (ok)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    return 0;
}

