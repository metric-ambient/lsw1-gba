struct Anim
{
    unsigned char unk0[4];
    unsigned short mask;
    unsigned char unk6;
    unsigned char frame;
    unsigned char state;
    unsigned char unk9;
    unsigned char id;
};

struct AnimDef
{
    unsigned char unk0;
    unsigned char length;
    unsigned char unk2;
    unsigned char unk3;
    unsigned char unk4;
    unsigned char unk5[5];
    unsigned char mode;
    unsigned char unkB[9];
};

extern unsigned short gKeyState;
extern struct AnimDef gUnknown_08052FEC[];

void sub_08011454(unsigned char *);
void sub_0802E098(unsigned char *, int);

void sub_0802DE04(unsigned char *obj)
{
    struct Anim *anim = (struct Anim *)(obj + 0x11c);
    int active;
    struct AnimDef *def;
    int mode;
    unsigned char id;

    if (obj[0x5c] == 1)
        active = gKeyState & anim->mask;
    else
        active = 1;
    id = anim->id;
    if (active) {
        struct AnimDef *table = gUnknown_08052FEC;

        def = &table[id];
        mode = def->mode;
        switch (mode) {
        case 0:
        case 4:
        case 5:
            if (obj[0x5c] == 1)
                sub_08011454(obj);
            if (++anim->frame >= def->length) {
                anim->frame = 0;
                anim->unk9 = def->unk4;
                anim->state = 1;
                if (mode == 5) {
                    anim->state = 7;
                    anim->unk6 = 0;
                }
            } else {
                anim->unk9 = def->unk2;
                anim->state = 3;
            }
            break;
        }
    } else {
        anim->unk6 = gUnknown_08052FEC[id].unk4;
        anim->state = 2;
        sub_0802E098(obj, 1);
    }
}
