struct Entry {
    unsigned char pad0[4];
    unsigned char a;
    unsigned char b;
    unsigned char pad6[2];
};

struct Header {
    unsigned char pad0[0xa];
    unsigned short count;
    struct Entry entries[1];
};

extern struct Header *gUnknown_03002BF4;
extern struct Entry gUnknown_0804815C[];

struct Entry *sub_080043B8(unsigned char a, unsigned char b)
{
    struct Entry *r = &gUnknown_0804815C[b];
    unsigned char i;
    for (i = 0; i < gUnknown_03002BF4->count; i++) {
        if (gUnknown_03002BF4->entries[i].a == a && gUnknown_03002BF4->entries[i].b == b) {
            r = &gUnknown_03002BF4->entries[i];
            break;
        }
    }
    return r;
}
