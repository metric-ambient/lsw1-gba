#include "functions.h"

struct Sub08015C58Rec {
    unsigned short unk0;
    unsigned short unk2;
    unsigned short starts[16];
    void *owner;
    unsigned char count;
};

struct Sub08015C58Mgr {
    void *list;
    void *head;
    void *recs[5];
};

struct Sub08015C58Frame {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char w;
    unsigned char h;
};

struct Sub08015C58Hdr {
    unsigned char _00[6];
    unsigned short count;
    unsigned char _08[4];
    unsigned short offsets[1];
};

struct Sub08015C58Obj {
    void *unk0;
    struct Sub08015C58Hdr *hdr;
};

extern struct Sub08015C58Mgr gUnknown_03004920;

unsigned short sub_08015C58(int set, int slot, struct Sub08015C58Obj *obj, int value)
{
    unsigned int total = 0;
    unsigned int i;

    for (i = 0; i < obj->hdr->count; i++) {
        struct Sub08015C58Frame *f;
        ((struct Sub08015C58Rec *)gUnknown_03004920.recs[set])[slot].starts[i] = total >> 6;
        f = (struct Sub08015C58Frame *)((unsigned char *)obj->hdr + 12 + obj->hdr->offsets[i]);
        total += f->w * f->h;
    }
    ((struct Sub08015C58Rec *)gUnknown_03004920.recs[set])[slot].unk2 = value;
    ((struct Sub08015C58Rec *)gUnknown_03004920.recs[set])[slot].count = obj->hdr->count;
    ((struct Sub08015C58Rec *)gUnknown_03004920.recs[set])[slot].owner = obj;
    sub_0801E6A0(obj, ((struct Sub08015C58Rec *)gUnknown_03004920.recs[set])[slot].unk2, 0, ((struct Sub08015C58Rec *)gUnknown_03004920.recs[set])[slot].unk0);
    return ((struct Sub08015C58Rec *)gUnknown_03004920.recs[set])[slot].unk0;
}
