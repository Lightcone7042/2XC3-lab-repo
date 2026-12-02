#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int m, d, y;
    int earliest_m = 0, earliest_d = 0, earliest_y = 0;
    bool has_date = false;

    do {
        printf("Enter a date (mm/dd/yyyy): ");
        scanf("%d/%d/%d", &m, &d, &y);

        if (m != 0 || d != 0 || y != 0) {
            if (m >= 1 && m <= 12 && d >= 1 && d <= 31) {
                if (!has_date ||
                    y < earliest_y ||
                    (y == earliest_y && m < earliest_m) ||
                    (y == earliest_y && m == earliest_m && d < earliest_d)) {
                    earliest_m = m;
                    earliest_d = d;
                    earliest_y = y;
                    has_date = true;
                }
            }
        }
    } while (m != 0 || d != 0 || y != 0);

    if (!has_date) {
        printf("no dates entered\n");
    } else {
        printf("The earliest valid date is %d/%d/%d.\n", earliest_m, earliest_d, earliest_y);
    }

    return 0;
}
