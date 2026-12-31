struct Node {
    unsigned int unk00;
    struct Node *next;
    unsigned char unk08[0x58 - 0x08];
    unsigned int flags58;
    unsigned char unk5C[0xD4 - 0x5C];
    unsigned int unkD4;
};

extern void sub_08002DF8(struct Node *);

void sub_08002720(struct Node *list)
{
    struct Node *n = list->next;
    while (n != 0) {
        struct Node *next = n->next;
        if ((n->unkD4 & 0x20000080) == 0 && (n->flags58 & 0xA0802) == 0)
            sub_08002DF8(n);
        n = next;
    }
}
