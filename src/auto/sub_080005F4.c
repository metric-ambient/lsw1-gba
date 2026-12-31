#include "functions.h"

struct ListNode {
    struct ListNode *next;
    unsigned char filler4[0x54];
    unsigned int unk58;
};

extern struct ListNode *gUnknown_030024EC;

void sub_080005F4(unsigned int mask)
{
    struct ListNode *node;

    for (node = gUnknown_030024EC; node != 0; node = node->next)
        node->unk58 &= ~mask;
}
