struct Layer {
    unsigned char unk0;
    unsigned char unk1;
    unsigned short unk2;
    unsigned short unk4;
    unsigned char unk6;
    unsigned char unk7;
    unsigned char *unk8;
    unsigned char *unkC;
    unsigned char *unk10;
};

struct Slot {
    struct Layer layer[2];
};

struct Source {
    unsigned char *data;
    int unk4;
};

extern const struct Source gUnknown_0804B6AC[];
extern struct Slot gUnknown_030031D8[];

void sub_0800F4CC(int index, int layer)
{
    unsigned char *data = gUnknown_0804B6AC[index].data;
    struct Layer *l = &gUnknown_030031D8[index].layer[layer];

    l->unk2 = *(unsigned short *)(data + 0);
    l->unk4 = *(unsigned short *)(data + 2);
    l->unk0 = data[4];
    l->unk6 = gUnknown_0804B6AC[index].unk4;
    l->unk8 = data + ((data[6] << 8) | data[7]);
    l->unkC = data + ((data[0xa] << 8) | data[0xb]);
    l->unk10 = data + ((data[0xe] << 8) | data[0xf]);
}
