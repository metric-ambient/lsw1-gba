struct UnkData {
    unsigned char unk0[0xC];
    unsigned short unkC[2];
    unsigned short unk10;
};

struct UnkRes {
    int unk0;
    struct UnkData *unk4;
};

struct UnkObj {
    unsigned char unk0[0x97];
    unsigned char unk97;
    struct UnkRes *unk98;
};

int sub_08001250(struct UnkObj *obj)
{
    struct UnkRes *res = obj->unk98;
    struct UnkData *data = res->unk4;
    return res->unk0 + ((struct UnkData *)((unsigned char *)data + data->unkC[obj->unk97]))->unk10;
}
