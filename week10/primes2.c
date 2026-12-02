/* Lab 10.2 Exercise 3: Parameterized macros version */
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

#define QUICKCHECK(n) ((n) < 2)
#define CHECKFACTOR(a, b) ((a) % (b) == 0)

/* return true if n is prime, false otherwise */
bool isprime(int n) {
    if (QUICKCHECK(n))
        return false;

    for (int factor = 2; factor < n; factor++)
        if (CHECKFACTOR(n, factor))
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