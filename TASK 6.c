#include <stdio.h>

int digitalRoot(int n) {
    if (n < 10)
        return n;

    int sum = 0, i;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }

    return digitalRoot(sum);
}

int main() {
    int num;
    printf("Enter number: ");
    scanf("%d", &num);

    printf("Digital Root = %d\n", digitalRoot(num));

    return 0;
}

