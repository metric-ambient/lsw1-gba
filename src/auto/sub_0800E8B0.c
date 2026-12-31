struct UnkEntry {
    unsigned char unk0[2];
    unsigned char unk2;
};

struct UnkTable {
    int unk0;
    struct UnkEntry *unk4[0];
};

extern struct UnkTable *const gUnknown_0804B5B8[];

int sub_0800E8B0(unsigned char *q)
{
    return gUnknown_0804B5B8[q[0]]->unk4[q[1]]->unk2;
}
