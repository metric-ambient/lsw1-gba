struct Obj {
    unsigned char pad0[0x58];
    unsigned int flags;
    unsigned char pad5c[1];
    unsigned char group;
    unsigned char index;
};

struct Slot {
    unsigned int obj;
    unsigned char pad4[4];
    unsigned short type;
};

typedef struct Obj *(*SpawnFunc)(unsigned char, unsigned char);

extern unsigned int gUnknown_03002BF8;
extern const SpawnFunc gUnknown_080480AC[];

struct Obj *sub_0800455C(unsigned char group, unsigned char index)
{
    unsigned int base = gUnknown_03002BF8;
    unsigned int off = group * 2;
    unsigned int t = base + 2;
    unsigned int off2;
    unsigned int t2;
    struct Slot *slot;
    t += off;
    base = *(unsigned short *)t + base;
    off2 = index * 2;
    t2 = base + 2;
    t2 += off2;
    base = *(unsigned short *)t2 + base;
    slot = (struct Slot *)base;
    slot->obj = (unsigned int)gUnknown_080480AC[slot->type](group, index);
    ((struct Obj *)slot->obj)->group = group;
    ((struct Obj *)slot->obj)->index = index;
    ((struct Obj *)slot->obj)->flags |= 0x800000;
    return (struct Obj *)slot->obj;
}
