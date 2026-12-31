struct Node {
    unsigned char pad00[0xe1];
    unsigned char unkE1;
};

extern void (*const gUnknown_080573E4[])(struct Node *);

void sub_0803AAD8(struct Node *node)
{
    void (*func)(struct Node *) = gUnknown_080573E4[node->unkE1];

    if (func != 0) {
        func(node);
    }
}
