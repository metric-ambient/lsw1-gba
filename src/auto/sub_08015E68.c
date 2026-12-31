struct Node {
    struct Node *next;
    unsigned char unk04[0x36];
    unsigned short flags;
};

signed char sub_080168F8(struct Node *node);

extern struct Node *gUnknown_03004920;

signed char sub_08015E68(void)
{
    int r = 0;
    struct Node *node = gUnknown_03004920;
    struct Node *next;

    while (node != 0) {
        next = node->next;
        if (!(node->flags & 0x8000)) {
            r = sub_080168F8(node);
            if (r == -1)
                return r;
        }
        node->flags &= 0x7fff;
        node = next;
    }
    return r;
}
