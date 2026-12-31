struct Entry {
    unsigned char a;
    unsigned char b;
    unsigned char unk2[10];
    int value;
};

extern unsigned int gUnknown_0300673C;
extern struct Entry gUnknown_030067B0[];

void sub_0801E194(int idx, unsigned short a, unsigned short b, int value)
{
    while (1) {
        if (!gUnknown_0300673C)
            break;
    }
    gUnknown_030067B0[idx].a = a;
    gUnknown_030067B0[idx].b = b;
    gUnknown_030067B0[idx].value = value;
    gUnknown_0300673C = 1;
}
