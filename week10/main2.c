#include <stdio.h>
#include "string_utilities.h"

int main(void) {
    char s1[] = "   hello friend   \n";
    char *first, *last;
    find_content(s1, &first, &last);
    printf("find_content: %c...%c\n", *first, *last);

    trim(s1);
    printf("trimmed: [%s]\n", s1);

    char s2[] = "  \t \n  ";
    find_content(s2, &first, &last);
    printf("all whitespace -> null char: %d\n", *first == '\0' && *last == '\0');
    trim(s2);
    printf("trimmed empty: [%s]\n", s2);

    return 0;
}
