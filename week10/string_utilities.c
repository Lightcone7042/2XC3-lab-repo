#include <stdlib.h>
#include <string.h>
#include "string_utilities.h"

void to_upper(char *s) {
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] = s[i] - ('a' - 'A');
        }
    }
}

char *to_lower_pure(const char *s) {
    size_t len = strlen(s);
    char *copy = malloc(len + 1);
    if (copy == NULL) {
        return NULL;
    }
    for (size_t i = 0; i <= len; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            copy[i] = s[i] + ('a' - 'A');
        } else {
            copy[i] = s[i];
        }
    }
    return copy;
}

static int is_ws(char c) {
    return c == ' ' || c == '\t' || c == '\n';
}

void find_content(char *s, char **first, char **last) {
    char *p = s;
    while (*p != '\0' && is_ws(*p)) {
        p++;
    }
    if (*p == '\0') {
        *first = p;
        *last = p;
        return;
    }
    *first = p;
    char *end = p;
    while (*p != '\0') {
        if (!is_ws(*p)) {
            end = p;
        }
        p++;
    }
    *last = end;
}

void trim(char *s) {
    char *first, *last;
    find_content(s, &first, &last);
    if (*first == '\0') {
        s[0] = '\0';
        return;
    }
    int i = 0;
    for (char *p = first; p <= last; p++) {
        s[i++] = *p;
    }
    s[i] = '\0';
}
