struct ListNode {
    struct ListNode *next;
    struct ListNode *prev;
};

struct ListNode *sub_08012C60(struct ListNode **head)
{
    struct ListNode *node = *head;
    if (node != 0) {
        struct ListNode *next = node->next;
        *head = next;
        next->prev = 0;
        node->next = 0;
    }
    return node;
}
