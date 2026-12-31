struct Entry0801E098
{
    unsigned char key;
    unsigned char value;
    unsigned char unk2[10];
    int data;
};

extern unsigned int gUnknown_0300673C;
extern struct Entry0801E098 gUnknown_030067B0[];
void sub_080138B4(void *, void *, int);

void sub_0801E098(unsigned short key, unsigned short value, int data)
{
    int i = 0;
    int size;
    struct Entry0801E098 *e;

    while (1) {
        if (!gUnknown_0300673C)
            break;
    }
    e = &gUnknown_030067B0[i];
    while (e->key < key) {
        i++;
        e++;
    }
    size = (5 - i) * 16;
    sub_080138B4(&gUnknown_030067B0[i + 1], &gUnknown_030067B0[i], size);
    gUnknown_030067B0[i].key = key;
    gUnknown_030067B0[i].value = value;
    gUnknown_030067B0[i].data = data;
    gUnknown_0300673C = 1;
}
