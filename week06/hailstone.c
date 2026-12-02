#include <stdio.h>

void hailstone(long n) {
    if (n <= 0) {
        printf("Error: Input must be a positive integer.\n");
        return;
    }
    if (n == 1) {
        printf("1\n");
        return;
    }
    printf("%ld ", n);
    if (n % 2 == 0) {
        hailstone(n / 2);
    } else {
        hailstone(3 * n + 1);
    }
}

int main(void) {
    hailstone(3);
    hailstone(1);
    hailstone(0);
    hailstone(-5);
    return 0;
}
