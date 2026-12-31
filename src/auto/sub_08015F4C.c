struct Node {
    struct Node *next;
    unsigned char unk04[0x25];
    unsigned char unk29_0 : 2;
    unsigned char layer : 2;
    unsigned char unk29_4 : 4;
    unsigned char unk2A[0x10];
    unsigned short unk3A;
};

struct Mgr {
    struct Node *head;
    unsigned char unk04[0x24];
    struct Node **tbl[4];
    unsigned char cnt[4];
};

extern struct Mgr gUnknown_03004920;

void sub_08015F4C(void)
{
    int i;
    int count;
    struct Node *node;
    struct Node *next;

    for (i = 0; i < 4; i++) {
        count = 0;
        for (node = gUnknown_03004920.head; node != 0; node = next) {
            next = node->next;
            if (node->unk3A & 0x8000)
                continue;
            if (node->layer == i || ((node->unk3A & 0x4000) && node->layer - 1 == i)) {
                {
                    struct Node **list = gUnknown_03004920.tbl[i];
                    int off = count * 4;
                    *(struct Node **)((char *)list + off) = node;
                }
                count++;
                node->unk3A |= 0x8000;
            }
        }
        gUnknown_03004920.cnt[i] = count;
    }
}
