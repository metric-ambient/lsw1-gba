struct Node {
    struct Node *next;
    unsigned char unk4[0x54];
    unsigned int unk58;
};

extern struct Node *gUnknown_030024EC;

void sub_080005BC(unsigned int flags)
{
    struct Node *n;

    for (n = gUnknown_030024EC; n != 0; n = n->next)
        n->unk58 |= flags;
}
