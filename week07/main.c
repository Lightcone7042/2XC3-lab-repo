#include <stdio.h>
#include "array_utilities.h"

int main(void) {
    int a[] = {5, -4, 12, 23, 5, 2, 2, 5, 1};
    int n = 9;
    int keys[] = {5, 1, -4, 99};

    printf("--- Exercise 1: find_index ---\n");
    for (int i = 0; i < 4; i++) {
        int idx = find_index(a, n, keys[i]);
        printf("Key %d -> index %d\n", keys[i], idx);
    }

    printf("\n--- Exercise 2: find_pointer ---\n");
    for (int i = 0; i < 4; i++) {
        int *p = find_pointer(a, n, keys[i]);
        if (p == NULL) {
            printf("Key %d NOT FOUND\n", keys[i]);
        } else {
            printf("Key %d FOUND %d\n", keys[i], *p);
        }
    }

    printf("\n--- Exercise 3: count ---\n");
    printf("Count of 5: %d\n", count(a, n, 5));
    printf("Count of 2: %d\n", count(a, n, 2));
    printf("Count of 99: %d\n", count(a, n, 99));

    printf("\n--- Exercise 4: count2d ---\n");
    int grid[3][4] = {
        {1, 5, 3, 5},
        {5, 2, 5, 4},
        {0, 9, 8, 5}
    };
    printf("2D count of 5: %d\n", count2d(3, 4, grid, 5));
    printf("2D count of 7: %d\n", count2d(3, 4, grid, 7));

    return 0;
}
