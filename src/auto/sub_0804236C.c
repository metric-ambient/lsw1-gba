struct Vec {
    int x;
    int y;
};

int sub_080015E0(struct Vec a, struct Vec b, int c);
int sub_08012EC8(int, int);
void sub_080115DC(void *, void *);
void sub_08010BE4(void *, int, int);
void sub_08037BCC(void *, int, int);

struct Object {
    unsigned char unk00[0x0C];
    struct Vec pos;
    int unk14;
    int unk18;
    unsigned char unk1C[0x24 - 0x1C];
    int unk24;
    int unk28;
    unsigned char unk2C[0x58 - 0x2C];
    int unk58;
    unsigned char unk5C;
    unsigned char unk5D[2];
    unsigned char unk5F;
    unsigned char unk60[0xD4 - 0x60];
    int unkD4;
    unsigned char unkD8[0xE0 - 0xD8];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4[0x101 - 0xE4];
    unsigned char unk101;
};

struct Player {
    unsigned char unk00[0x8C];
    int unk8C;
};

struct Pair {
    int x;
    int y;
};

extern struct Player gUnknown_0300332C;
extern const struct Pair gUnknown_08047E8C[];

void sub_0802AF94(void *, struct Vec);

void sub_0804236C(struct Object *self, struct Object *obj)
{
    unsigned char *timer;
    unsigned char *wait;
    int angle;
    const struct Pair *e;
    int idx;
    int speed;
    int x;
    int y;

    if (obj->unk5C != 1 && obj->unk5C != 12)
        return;
    if (self->unk58 & 2)
        return;
    if (obj->unkD4 & 0x200)
        return;
    if (obj->unkE2 == 0xF)
        return;
    if (obj->unk5C == 1) {
        if (gUnknown_0300332C.unk8C & 0x8000)
            return;
        if (obj->unkE1 != 0x18)
            return;
    }
    switch (self->unkE0) {
    case 1:
        break;
    case 2:
        wait = &self->unk101;
        if (*wait == 0 || *wait == 0x1E) {
            if (obj->unk5C == 1) {
                gUnknown_0300332C.unk8C |= 0x20;
                sub_080115DC(obj, 0);
                sub_08010BE4(obj, 0x1E, 1);
                *wait = 0x1E;
            } else {
                sub_08037BCC(obj, 0x1E, 1);
                *wait = 0x1E;
            }
        }
        break;
    case 0:
    case 3:
        angle = sub_080015E0(obj->pos, self->pos, 0);
        idx = angle >> 3;
        x = gUnknown_08047E8C[idx].x;
        obj->unk24 += sub_08012EC8(x, 0x500);
        y = gUnknown_08047E8C[idx].y;
        obj->unk28 += sub_08012EC8(y, 0x500);
        timer = &self->unk101;
        if (*timer == 0 || *timer == 0xF) {
            if (obj->unk5C == 1) {
                angle += 0x80;
                if (angle > 0x80)
                    angle -= 0x100;
                obj->unk5F = ((angle + 0x10) & 0xFF) >> 5;
                obj->unkE3 |= 2;
                gUnknown_0300332C.unk8C |= 0x20;
                sub_080115DC(obj, 0);
                sub_08010BE4(obj, 0xC, 1);
                *timer = 0xF;
            } else {
                obj->unk14 += sub_08012EC8(x, 0x5000);
                obj->unk18 += sub_08012EC8(y, 0x5000);
                sub_08037BCC(obj, 0xC, 1);
                sub_0802AF94(obj, self->pos);
                *timer = 0xF;
            }
        }
        break;
    }
}
