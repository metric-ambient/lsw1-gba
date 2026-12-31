struct Vec {
    int x;
    int y;
};

struct RowA {
    unsigned char pad[0x26];
    unsigned char idx;
    unsigned char pad2[0x30 - 0x27];
};

struct Sub {
    unsigned char unk0[0xA];
    unsigned char kind;
};

extern struct RowA gUnknown_0804FB00[];

void sub_08000F24(void *);
void sub_080020FC(void *, int);
void sub_080109C4(void *, int);
int sub_0801419C(struct Vec);
int RandomRange(int, int);
void sub_0802DED0(void *);
void sub_08036AF0(void *, unsigned int);
void sub_08037130(void *);
void sub_08037798(void *, int);
void sub_08038024(void *);

void sub_0803ABE0(void *arg)
{
    unsigned char *obj = arg;
    unsigned int flags;

    switch (obj[0xE2]) {
    case 0:
        if (*(short *)(obj + 0xd8) != 0)
            sub_080020FC(obj, 0x13);
        break;
    case 0x13: {
        unsigned short *timer = (unsigned short *)(obj + 0xdc);

        if ((*timer)-- == 0) {
            sub_080020FC(obj, 3);
            *timer = 20;
            obj[0x5f] = RandomRange(0, 0xff);
        }
        break;
    }
    case 0x2d:
        if ((*(unsigned short *)(obj + 0xdc))-- == 0)
            sub_080020FC(obj, 0x2c);
        break;
    case 0x2a:
        if (*(unsigned short *)(obj + 0xdc) == 0) {
            if (*(unsigned short *)(obj + 0xf2) & 0x80)
                sub_08038024(obj);
            else
                sub_080020FC(obj, 3);
        } else {
            --*(unsigned short *)(obj + 0xdc);
        }
        break;
    case 9:
        flags = *(unsigned int *)(obj + 0x58);
        if ((flags & 0x40000) || obj[0xe0] == 0x5c) {
            *(unsigned int *)(obj + 0x58) = flags & 0xFFFBFFDF;
            sub_080020FC(obj, 0x2a);
            *(unsigned short *)(obj + 0xdc) = 2;
        }
        break;
    case 0x1f:
    case 0x20:
        flags = *(unsigned int *)(obj + 0x58) | 0x20;
        *(unsigned int *)(obj + 0x58) = flags;
        if (*(unsigned short *)(obj + 0xdc) != 0) {
            --*(unsigned short *)(obj + 0xdc);
        } else if (obj[0xe2] == 0x1f) {
            *(int *)(obj + 0x24) = 0;
            *(int *)(obj + 0x28) = 0;
            if (obj[0xe0] == 0x65 || obj[0xe0] == 0x61) {
                *(unsigned int *)(obj + 0x58) = flags & ~0x20;
                sub_08036AF0(obj, 0);
            } else {
                sub_08037130(obj);
            }
        } else {
            *(unsigned int *)(obj + 0x58) = flags & ~0x20;
            sub_08036AF0(obj, 0);
        }
        break;
    case 0x19:
        flags = *(unsigned int *)(obj + 0x58);
        if (flags & 0x40000) {
            unsigned int kind;

            *(unsigned int *)(obj + 0x58) = flags & ~0x10;
            *(unsigned short *)(obj + 0xdc) = 0x3c;
            kind = obj[0x5c];
            if (kind == 0xc || kind == 0x13 || kind == 7 || kind == 0x1c) {
                if (*(unsigned short *)(obj + 0xf0) & 0x800)
                    *(unsigned short *)(obj + 0xdc) = 0;
            }
            sub_080020FC(obj, 0x1a);
        }
        flags = *(unsigned int *)(obj + 0x58);
        if (flags & 0x8000) {
            *(unsigned int *)(obj + 0x58) = flags & 0xFFFF7FFF;
            sub_08037798(obj, 6);
        }
        break;
    case 0x1a: {
        unsigned short *timer = (unsigned short *)(obj + 0xdc);

        if (*timer == 10) {
            unsigned int bits = *(unsigned short *)(obj + 0xbc) | 0x20;

            *(unsigned short *)(obj + 0xbc) = bits;
        }
        if ((*timer)-- == 0) {
            *(unsigned int *)(obj + 0x58) &= ~1;
            sub_080020FC(obj, 6);
        }
        break;
    }
    case 6:
        obj[0xe1] = 1;
        break;
    case 0xb:
        if (*(unsigned int *)(obj + 0x58) & 0x40000)
            sub_080020FC(obj, 0xc);
        break;
    case 0xc:
        if (*(int *)(obj + 0x44) <= 0)
            sub_080020FC(obj, 0xd);
        break;
    case 0xd:
    {
        int h = sub_0801419C(*(struct Vec *)(obj + 0xc));

        if (*(int *)(obj + 0x40) <= h)
            sub_080020FC(obj, 0xa);
        break;
    }
    case 2:
    case 8:
    case 0xa:
        sub_08000F24(obj);
        sub_08036AF0(obj, 0);
        break;
    case 0x48:
        if (*(unsigned int *)(obj + 0x58) & 0x40000) {
            sub_080109C4(obj, 2);
            sub_080020FC(obj, 2);
        }
        break;
    case 0x52:
        if (*(unsigned int *)(obj + 0x58) & 0x40000)
            sub_080020FC(obj, 0x53);
        break;
    case 0x53:
        flags = *(unsigned int *)(obj + 0x58);
        if (!(flags & 0x400))
            *(unsigned int *)(obj + 0x58) = flags | 2;
        *(unsigned int *)(obj + 0xd4) &= 0xFFFF7FFF;
        *(int *)(obj + 0x40) += 0x10000;
        *(int *)(obj + 0x44) += 0x6666;
        break;
    case 4:
        if (*(unsigned int *)(obj + 0x58) & 0x8000) {
            ((struct Sub *)(obj + 0x11c))->kind = gUnknown_0804FB00[obj[0xe0]].idx;
            sub_0802DED0(obj);
            *(unsigned int *)(obj + 0x58) &= 0xFFFF7FFF;
        }
        if (*(unsigned int *)(obj + 0x58) & 0x40000)
            sub_080020FC(obj, 8);
        break;
    }
}
