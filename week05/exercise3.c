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
            int max_days = 0;
            switch (m) {
                case 1: case 3: case 5: case 7: case 8: case 10: case 12:
                    max_days = 31;
                    break;
                case 4: case 6: case 9: case 11:
                    max_days = 30;
                    break;
                case 2:
                    max_days = 28;
                    break;
                default:
                    max_days = 0;
                    break;
            }

            if (max_days > 0 && d >= 1 && d <= max_days) {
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
        printf("The earliest valid date is %d ", earliest_d);
        switch (earliest_m) {
            case 1:  printf("January"); break;
            case 2:  printf("February"); break;
            case 3:  printf("March"); break;
            case 4:  printf("April"); break;
            case 5:  printf("May"); break;
            case 6:  printf("June"); break;
            case 7:  printf("July"); break;
            case 8:  printf("August"); break;
            case 9:  printf("September"); break;
            case 10: printf("October"); break;
            case 11: printf("November"); break;
            case 12: printf("December"); break;
        }
        printf(", %d.\n", earliest_y);
    }

    return 0;
}
