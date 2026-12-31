struct Entry {
    unsigned char unk00[0x0B];
    unsigned char unk0B;
    unsigned char unk0C;
};

struct Object {
    unsigned char unk00[0x58];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D;
    unsigned char unk5E;
    unsigned char unk5F[0x64 - 0x5F];
    struct Object *unk64;
    unsigned char unk68[0xDC - 0x68];
    unsigned short unkDC;
    unsigned char unkDE[2];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[0xF0 - 0xE3];
    int unkF0;
};

void sub_08002138(void *, unsigned int);
void sub_08004458(unsigned char, unsigned char);
void *sub_08004A14(unsigned char, unsigned char);

void sub_0803DBE0(struct Object *obj)
{
    struct Entry *entry;

    switch (obj->unkE1) {
    case 0:
        break;
    case 3:
        if (--obj->unkDC == 0xFFFF) {
            obj->unk58 |= 4;
            obj->unkE1 = 0;
        }
        break;
    case 47:
        if (obj->unk64->unk58 & 2)
            sub_08002138(obj, 3);
        if ((unsigned char)(obj->unk64->unkE2 - 2) <= 1) {
            if (obj->unkE0 == 0)
                sub_08002138(obj, 5);
            else
                sub_08002138(obj, 4);
        }
        break;
    case 4:
        entry = sub_08004A14(obj->unk5D, obj->unk5E);
        obj->unkDC = obj->unkF0;
        obj->unkE1 = 3;
        sub_08004458(entry->unk0B, entry->unk0C);
        break;
    case 5:
        entry = sub_08004A14(obj->unk5D, obj->unk5E);
        obj->unkE1 = 1;
        sub_08004458(entry->unk0B, entry->unk0C);
        break;
    case 1:
        obj->unk58 |= 2;
        break;
    }
}
