#include <stddef.h>
#include "array_utilities.h"

int find_index(int a[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            return i;
        }
    }
    return -1;
}

int *find_pointer(int a[], int n, int key) {
    for (int *p = a; p < a + n; p++) {
        if (*p == key) {
            return p;
        }
    }
    return NULL;
}

int count(int a[], int n, int key) {
    int total = 0;
    int *p = find_pointer(a, n, key);
    while (p != NULL) {
        total++;
        int remaining = n - (int)(p - a) - 1;
        if (remaining <= 0) {
            break;
        }
        p = find_pointer(p + 1, remaining, key);
    }
    return total;
}

int count2d(int rows, int cols, int a[rows][cols], int key) {
    int total = 0;
    for (int r = 0; r < rows; r++) {
        total += count(a[r], cols, key);
    }
    return total;
}
