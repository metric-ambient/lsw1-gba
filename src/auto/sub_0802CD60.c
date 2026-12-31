struct Input {
    unsigned char unk0[4];
    unsigned short pressed;
};

struct KeyBuffer {
    unsigned char unk00[0x1C];
    unsigned short keys[20];
    unsigned char pos;
    unsigned char wrapped;
};

struct Cheat {
    unsigned char len;
    unsigned char id;
    unsigned char unk2;
    unsigned char unk3;
    unsigned int flags;
    unsigned char unk8[2];
    unsigned short seq[21];
};

struct Game {
    unsigned char unk000[0x29A];
    unsigned char unk29A;
    unsigned char unk29B[0x465 - 0x29B];
    unsigned char unk465;
    unsigned char unk466;
    unsigned char unk467;
    unsigned char unk468;
    unsigned char unk469[3];
    unsigned int unk46C;
};

struct Player {
    unsigned char unk00[0x8C];
    unsigned int unk8C;
};

extern struct Input gKeyState;
extern struct KeyBuffer gUnknown_03006A2C;
extern const struct Cheat gUnknown_08052178[];
extern struct Game gUnknown_03006B1C;
extern struct Player gUnknown_0300332C;
extern int gUnknown_0300340C;

void sub_0802CD20(void);
void sub_0802E488(int);
void sub_08042F94(int, int, int, int);
void sub_0801C210(int);
void sub_0801BEB8(int);

void sub_0802CD60(void)
{
    int i;
    int start;
    int k;
    int mismatch;
    unsigned char id;

    if (gKeyState.pressed == 0)
        return;
    gUnknown_03006A2C.keys[gUnknown_03006A2C.pos] = gKeyState.pressed;
    if (++gUnknown_03006A2C.pos > 19) {
        gUnknown_03006A2C.wrapped = 1;
        gUnknown_03006A2C.pos = 0;
    }
    for (i = 0; i < 63; i++) {
        start = gUnknown_03006A2C.pos - gUnknown_08052178[i].len;
        if (start < 0) {
            if (!gUnknown_03006A2C.wrapped)
                continue;
            start += 20;
        }
        mismatch = 0;
        for (k = 0; k < gUnknown_08052178[i].len; k++) {
            if (gUnknown_03006A2C.keys[start] != *(gUnknown_08052178[i].seq + k))
                mismatch = 1;
            start++;
            if (start > 20)
                start -= 20;
        }
        if (mismatch)
            continue;
        sub_0802CD20();
        id = gUnknown_08052178[i].id;
        gUnknown_03006B1C.unk46C |= gUnknown_08052178[i].flags;
        gUnknown_03006B1C.unk468 = gUnknown_08052178[i].unk2;
        switch (id) {
        case 0:
            gUnknown_03006B1C.unk29A |= 2;
            break;
        case 1:
            gUnknown_03006B1C.unk29A |= 0x10;
            break;
        case 2:
            sub_0802E488(10);
            break;
        case 3:
            sub_0802E488(50);
            break;
        case 4:
            gUnknown_0300332C.unk8C |= 0x80;
            break;
        case 6:
            sub_08042F94(gUnknown_0300340C, 1, 0xFF, 0xFF);
            break;
        case 8:
            gUnknown_0300332C.unk8C |= 2;
            break;
        case 10:
            sub_0801C210(0);
            break;
        case 11:
            sub_0801C210(1);
            break;
        case 12:
            sub_0801C210(2);
            break;
        case 13:
            sub_0801C210(3);
            break;
        case 14:
            sub_0801C210(4);
            break;
        case 15:
            sub_0801C210(5);
            break;
        case 16:
            sub_0801C210(6);
            break;
        case 17:
            sub_0801C210(7);
            break;
        case 18:
            sub_0801C210(8);
            break;
        case 19:
            sub_0801C210(9);
            break;
        case 20:
            sub_0801C210(10);
            break;
        case 21:
            sub_0801C210(11);
            break;
        case 22:
            sub_0801C210(12);
            break;
        case 23:
            sub_0801C210(13);
            break;
        case 24:
            sub_0801C210(14);
            break;
        case 25:
            sub_0801C210(15);
            break;
        case 26:
            sub_0801C210(16);
            break;
        case 27:
            sub_0801C210(17);
            break;
        case 57:
            if (gUnknown_0300332C.unk8C & 0x4000)
                gUnknown_0300332C.unk8C &= ~0x4000;
            else
                gUnknown_0300332C.unk8C |= 0x4000;
            break;
        case 58:
            gUnknown_03006B1C.unk46C &= ~0x400000;
            break;
        case 59:
            gUnknown_03006B1C.unk46C &= ~0x200000;
            break;
        }
        sub_0801BEB8(14);
        gUnknown_03006B1C.unk466 = i;
        gUnknown_03006B1C.unk465 = 1;
        return;
    }
}
