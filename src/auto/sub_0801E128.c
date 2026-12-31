struct Task {
    unsigned char id;
    unsigned char unk1[15];
};

extern struct Task gUnknown_030067B0[];
extern int gUnknown_0300673C;

void sub_080138B4(void *dst, void *src, int size);

void sub_0801E128(unsigned short id)
{
    int i = 0;
    struct Task *t;
    int size;
    while (1) {
        if (gUnknown_0300673C == 0)
            break;
    }
    t = &gUnknown_030067B0[i];
    while (t->id != id) {
        i++;
        t++;
    }
    size = (6 - i) * sizeof(struct Task);
    sub_080138B4(&gUnknown_030067B0[i], &gUnknown_030067B0[i + 1], size);
    gUnknown_0300673C = 1;
}
