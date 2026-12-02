/* Lab 10.2 Exercise 3: Boolean comparisons version */
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

/* return true if n is prime, false otherwise */
bool isprime(int n) {
    if (n < 2)
        return false;

    for (int factor = 2; factor < n; factor++)
        if (n % factor == 0)
            return false;

    return true;
}

/* print primes from -200000 to 200000 */
void main() {
    long start = clock(); // start timer
    for (int n = -200000; n <= 200000; n++)
        if (isprime(n))
            printf("%d ", n);
    long end = clock();   // end timer
    printf("\nRunning time: %.4f seconds\n", (float)(end - start) / 1000000);
}