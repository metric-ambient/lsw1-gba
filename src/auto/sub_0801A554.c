struct S0801A554_Entry {
    int unk0;
    int unk4;
    unsigned char unk8;
    unsigned char unk9;
};

struct S030049F0 {
    unsigned char unk0[0x34C];
    struct S0801A554_Entry entries[16];
    unsigned char count;
};

extern struct S030049F0 gUnknown_030049F0;

void sub_0801A554(int a, int b, int c, int d)
{
    struct S0801A554_Entry *e = &gUnknown_030049F0.entries[gUnknown_030049F0.count];

    e->unk0 = a;
    e->unk4 = b;
    e->unk8 = d;
    e->unk9 = c;
    gUnknown_030049F0.count++;
}
