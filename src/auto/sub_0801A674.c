struct HashEntry {
    unsigned short unk0;
    unsigned short key;
    unsigned short next;
    unsigned short unk6;
};

struct HashTables {
    unsigned char unk0[0x248];
    struct HashEntry *entries[2];
    unsigned short *heads[2];
};

extern struct HashTables gUnknown_030049F0;

unsigned short sub_0801A674(unsigned int key, int which)
{
    unsigned int mask;
    unsigned short idx;
    struct HashTables *t;
    struct HashEntry *entries;

    mask = key & (which == 0 ? 0x7FF : 0x3FF);
    t = &gUnknown_030049F0;
    idx = t->heads[which][mask];
    entries = t->entries[which];
    while (idx != 0xFFFF && entries[idx].key != key)
        idx = entries[idx].next;
    return idx;
}
