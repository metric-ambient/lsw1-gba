#include "functions.h"

struct Node12C90 {
    struct Node12C90 *next;
    struct Node12C90 *prev;
};

void sub_08012C90(void *listArg, void *nodeArg)
{
    struct Node12C90 **list = listArg;
    struct Node12C90 *node = nodeArg;
    struct Node12C90 *head = *list;

    node->next = head;
    node->prev = 0;
    if (head != 0)
        head->prev = node;
    *list = node;
}
