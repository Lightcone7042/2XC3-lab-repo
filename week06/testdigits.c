#include <stdio.h>
#include <stdlib.h>
#include "digits.h"

int main(void) {
    int min, max, sum;
    long n;

    n = 1234;
    sum = digits(n, &max, &min);
    printf("%ld: sum %d, min %d, max %d\n", n, sum, min, max);
    if (max == 4 && min == 1 && sum == 10) {
        puts("Test 1 success!");
    } else {
        puts("Test 1 failure!");
        return EXIT_FAILURE;
    }

    n = -905;
    sum = digits(n, &max, &min);
    printf("%ld: sum %d, min %d, max %d\n", n, sum, min, max);
    if (max == 9 && min == 0 && sum == 14) {
        puts("Test 2 success!");
    } else {
        puts("Test 2 failure!");
        return EXIT_FAILURE;
    }

    n = 0;
    sum = digits(n, &max, &min);
    printf("%ld: sum %d, min %d, max %d\n", n, sum, min, max);
    if (max == 0 && min == 0 && sum == 0) {
        puts("Test 3 success!");
    } else {
        puts("Test 3 failure!");
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
