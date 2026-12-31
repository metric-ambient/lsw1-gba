struct Entry {
    void (*fn0)(void *);
    unsigned char pad4[4];
    void (*fn)(void *);
    unsigned char b0c;
    unsigned char b0d;
    unsigned char pad0e[4];
    unsigned char b12;
    signed char s13;
    unsigned char pad14[4];
    unsigned char args[0x10];
    unsigned int w28;
    unsigned int w2c;
    unsigned char b30;
    unsigned char pad31[3];
};

struct Node {
    unsigned char unk00[0x58];
    unsigned int flags;
    unsigned char unk5C[0xb3];
    unsigned char unk10F;
    unsigned char unk110[2];
    unsigned char unk112;
    unsigned char unk113;
};

extern struct Entry gUnknown_08054F3C[];

void sub_08000C7C(void *arg0, void *arg1, void *arg2, int arg3);
void sub_0800074C(void *arg0, void *arg1);
void sub_080393C4(void *, unsigned char);

void sub_080337B4(struct Node *node)
{
    if (node->flags & 0x40000)
        node->flags &= ~0x15;
    if (node->unk112 != 0 && --node->unk112 == 0) {
        if (gUnknown_08054F3C[node->unk10F].w28 != 0)
            sub_08000C7C(node, gUnknown_08054F3C[node->unk10F].args, (void *)gUnknown_08054F3C[node->unk10F].w28, 0);
        else
            sub_0800074C(node, gUnknown_08054F3C[node->unk10F].args);
        node->flags |= 0x15;
        node->unk112 = node->unk113;
        sub_080393C4(node, gUnknown_08054F3C[node->unk10F].b30);
    }
}
