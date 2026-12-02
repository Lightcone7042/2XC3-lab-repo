#include <stdio.h>

int main(void) {
    int days, start_day;

    printf("How many days this month? ");
    scanf("%d", &days);

    printf("What's the starting day (1=Monday, 7=Sunday)? ");
    scanf("%d", &start_day);

    printf(" M  T  W  T  F  S  S\n");

    for (int i = 1; i < start_day; i++) {
        printf("   ");
    }

    for (int d = 1; d <= days; d++) {
        printf("%2d ", d);
        if ((d + start_day - 1) % 7 == 0) {
            printf("\n");
        }
    }

    if ((days + start_day - 1) % 7 != 0) {
        printf("\n");
    }

    return 0;
}
