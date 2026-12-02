#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define N 50

struct node {
    char name[N];
    int grade;
    struct node *next;
};

struct node *prepend(struct node *head, char *name, int grade) {
    struct node *new_node = malloc(sizeof(struct node));
    if (new_node == NULL) {
        return head;
    }
    strncpy(new_node->name, name, N - 1);
    new_node->name[N - 1] = '\0';
    new_node->grade = grade;
    new_node->next = head;
    return new_node;
}

void print_list(struct node *head) {
    struct node *p = head;
    while (p != NULL) {
        printf("(%s: %d) -> ", p->name, p->grade);
        p = p->next;
    }
    printf("NULL\n");
}

void destroy_list(struct node *head) {
    struct node *p = head;
    while (p != NULL) {
        struct node *next = p->next;
        free(p);
        p = next;
    }
}

int find_grade(struct node *head, char *name) {
    struct node *p = head;
    while (p != NULL) {
        if (strcmp(p->name, name) == 0) {
            return p->grade;
        }
        p = p->next;
    }
    return -1;
}

struct node *delete_node(struct node *head, char *name) {
    struct node *current = head;
    struct node *previous = NULL;
    while (current != NULL && strcmp(current->name, name) != 0) {
        previous = current;
        current = current->next;
    }
    if (current == NULL) {
        return head;
    }
    if (previous == NULL) {
        head = current->next;
    } else {
        previous->next = current->next;
    }
    free(current);
    return head;
}

/* Exercise 1: Count grades strictly above threshold */
int count(struct node *head, int threshold) {
    int total = 0;
    struct node *p = head;
    while (p != NULL) {
        if (p->grade > threshold) {
            total++;
        }
        p = p->next;
    }
    return total;
}

/* Exercise 2: Append a new node to the end of the list */
struct node *append(struct node *head, char *name, int grade) {
    struct node *new_node = malloc(sizeof(struct node));
    if (new_node == NULL) {
        return head;
    }
    strncpy(new_node->name, name, N - 1);
    new_node->name[N - 1] = '\0';
    new_node->grade = grade;
    new_node->next = NULL;

    if (head == NULL) {
        return new_node;
    }

    struct node *p = head;
    while (p->next != NULL) {
        p = p->next;
    }
    p->next = new_node;
    return head;
}

/* Exercise 3: Reverse the linked list in place */
struct node *reverse(struct node *head) {
    struct node *prev = NULL;
    struct node *curr = head;
    while (curr != NULL) {
        struct node *next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

int main(void) {
    struct node *list = NULL;

    /* Test append on empty list and non-empty list */
    list = append(list, "Sam", 90);
    list = append(list, "Anne", 95);
    list = prepend(list, "Rosa", 100);
    list = append(list, "Alex", 82);

    printf("Original list:\n");
    print_list(list);

    /* Test count */
    printf("Grades > 90: %d\n", count(list, 90));
    printf("Grades > 80: %d\n", count(list, 80));

    /* Test reverse */
    list = reverse(list);
    printf("Reversed list:\n");
    print_list(list);

    destroy_list(list);
    return 0;
}
