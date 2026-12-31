struct UnkData {
    unsigned char unk0[6];
    unsigned short unk6;
    unsigned char unk8[4];
    unsigned short unkC[2];
    unsigned short unk10;
};

struct UnkRes {
    int unk0;
    struct UnkData *unk4;
};

struct Item {
    unsigned char flags;
    unsigned char unk1[7];
    struct UnkRes *res;
};

struct UnkObj {
    unsigned char unk0[0x97];
    unsigned char unk97;
    unsigned char unk98[0x2C];
    struct Item table[8];
};

int sub_08001290(struct UnkObj *obj, unsigned int i)
{
    unsigned char loop;
    int frame;
    struct UnkRes *res = obj->table[i].res;
    struct UnkData *data = res->unk4;

    if ((loop = obj->table[(unsigned char)i].flags & 4) || (obj->table[(unsigned char)i].flags & 8)) {
        frame = obj->unk97 - 1;
        if (frame < 0) {
            if (loop)
                frame = data->unk6 - 1;
            else
                frame = 0;
        }
    } else {
        frame = obj->unk97;
    }
    return res->unk0 + ((struct UnkData *)((unsigned char *)data + data->unkC[frame]))->unk10;
}
