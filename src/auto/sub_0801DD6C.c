#include "functions.h"

extern const unsigned char gUnknown_0804C788[];

struct Obj {
    unsigned char pad0[0x58];
    void *unk58;
    unsigned char pad5C[0x59];
    unsigned char unkB5_0 : 2;
    unsigned char unkB5_2 : 2;
    unsigned char unkB5_4 : 4;
    unsigned char padB6[6];
    unsigned short unkBC;
    unsigned char padBE;
    unsigned char unkBF;
};

struct Mgr {
    unsigned char pad0[8];
    void *unk8;
    unsigned char unkC;
    unsigned char padD[7];
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    unsigned char pad24[0xf];
    unsigned char unk33;
    unsigned char pad34[0x14];
    void *unk48;
};

void sub_0801DD6C(struct Mgr *m)
{
    unsigned int i;

    sub_0800EABC(m->unk14, m->unk18, m->unk1C, m->unk20);
    for (i = 0; i < m->unk33; i++) {
        const unsigned char *src;

        sub_0800EB2C();
        src = gUnknown_0804C788;
        ((void **)m->unk48)[i] = sub_0801D35C(&src);
        ((struct Obj **)m->unk48)[i]->unkBC = 0x100;
        ((struct Obj **)m->unk48)[i]->unkBF = 0;
        ((struct Obj **)m->unk48)[i]->unkB5_2 = 0;
        ((struct Obj **)m->unk48)[i]->unk58 = m->unk8;
        ((struct Obj **)m->unk48)[i]->unkB5_4 = m->unkC;
    }
}
