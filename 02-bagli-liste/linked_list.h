#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <stdbool.h>

typedef struct Node {
    int value;
    struct Node *next; /* son dugumde NULL */
} Node;

typedef struct {
    Node *head; /* ilk dugum, liste bossa NULL */
    int size;
} LinkedList;

void ll_init(LinkedList *list);
void ll_free(LinkedList *list);
bool ll_push_front(LinkedList *list, int value);
bool ll_push_back(LinkedList *list, int value);
bool ll_get(const LinkedList *list, int index, int *out);
bool ll_remove_value(LinkedList *list, int value); /* ilk esleseni siler */
void ll_reverse(LinkedList *list);

#endif
