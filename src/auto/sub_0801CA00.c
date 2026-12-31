struct Channel0801CA00
{
    int active;
    int handle;
    unsigned int dist;
    int volume;
    unsigned char sound;
    unsigned char unk11[3];
};

struct Pair0801CA00
{
    unsigned short unk0;
    unsigned short unk2;
};

struct Obj0801CA00
{
    unsigned char unk00[0x0C];
    int x;
    int y;
};

extern struct Channel0801CA00 gUnknown_03006698[];
extern const struct Pair0801CA00 gUnknown_0804C018[];
extern const struct Pair0801CA00 gUnknown_0804C3F8[];
int sub_08044590(int);
void sub_0801C19C(int);
unsigned int sub_0801CB9C(int, int, int);
void sub_0804740C(int, int);

void sub_0801CA00(struct Obj0801CA00 *obj, int slot)
{
    unsigned int dist;
    unsigned int range;
    int r;
    int v;
    int vol;

    r = sub_08044590(gUnknown_03006698[slot].handle);
    if (r == 0) {
        sub_0801C19C(gUnknown_03006698[slot].handle);
        gUnknown_03006698[slot].handle = r;
        gUnknown_03006698[slot].active = r;
        return;
    }
    dist = sub_0801CB9C(obj->x, obj->y, gUnknown_03006698[slot].handle);
    range = gUnknown_03006698[slot].dist - dist + 0x200000;
    if (range < 0x10000)
        range = 0x10000;
    if (range > 0x640000)
        range = 0x640000;
    vol = gUnknown_0804C018[gUnknown_0804C3F8[gUnknown_03006698[slot].sound].unk2].unk2 * ((range >> 16) << 4);
    v = (unsigned int)vol >> 9;
    v -= gUnknown_03006698[slot].volume;
    vol = gUnknown_03006698[slot].volume + (v >> 3);
    gUnknown_03006698[slot].volume = vol;
    gUnknown_03006698[slot].dist = dist;
    sub_0804740C(gUnknown_03006698[slot].handle, vol);
}
