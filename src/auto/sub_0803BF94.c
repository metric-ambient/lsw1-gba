struct Actor {
    unsigned char unk0[0x8];
    int unk8;
    unsigned char unkC[0x4C];
    unsigned int flags;
    unsigned char unk5C[0x3];
    unsigned char unk5F;
    unsigned char unk60[0x4];
    int unk64;
    unsigned char unk68[0x49];
    unsigned char unkB1;
    unsigned char unkB2[0xD];
    unsigned char unkBF;
    unsigned char unkC0[0x14];
    int unkD4;
    unsigned short unkD8;
    unsigned short unkDA;
    unsigned short unkDC;
    unsigned char unkDE[0x2];
    unsigned char type;
    unsigned char unkE1;
    unsigned char unkE2[0x1];
    unsigned char unkE3;
    unsigned char unkE4;
    unsigned char unkE5[0xB];
    unsigned short unkF0;
    unsigned short unkF2;
    unsigned short unkF4;
    unsigned char unkF6[0x3];
    unsigned char unkF9;
    unsigned char unkFA[0x5];
    unsigned char unkFF;
    unsigned char unk100[0x7];
    unsigned char unk107;
    unsigned char unk108;
    unsigned char unk109[0x3];
    unsigned char unk10C;
    unsigned char unk10D;
    unsigned char unk10E;
    unsigned char unk10F[0x6];
    unsigned char unk115;
    unsigned char unk116;
    unsigned char unk117;
    unsigned char unk118;
};

struct ActorInfo {
    int unk0;
    unsigned char unk4[0x10];
    unsigned short unk14;
    unsigned char unk16[0x13];
    unsigned char unk29;
    unsigned char unk2A[6];
};

struct ActorStats {
    unsigned char unk0[5];
    unsigned char unk5;
    unsigned char unk6[2];
    unsigned char unk8;
    unsigned char unk9[3];
};

extern int RandomRange(int min, int max);
extern void sub_08003E38(struct Actor *actor, unsigned short value, int a, int b);
extern void sub_08003E78(struct Actor *actor, unsigned short value, int a, int b);
extern void sub_080144F4(struct Actor *actor);
extern void sub_0803BD08(struct Actor *actor);
extern void sub_080020FC(struct Actor *actor, int anim);
extern void sub_08037548(struct Actor *actor, int sound, int id, int flag);

extern const struct ActorInfo gUnknown_0804FB00[];
extern const struct ActorStats gUnknown_0804F614[];

void sub_0803BF94(struct Actor *actor)
{
    unsigned char type;
    int speed;
    int flags;

    type = actor->type;
    actor->flags = 0x8500420D;
    actor->unkD4 = 0x8000;
    actor->unkFF = 0;
    actor->unk118 = 0;
    actor->unkE1 = 3;
    actor->unkDC = 0;
    sub_080020FC(actor, 0);
    actor->unk10E = 0;
    actor->unk8 = gUnknown_0804FB00[type].unk0;
    actor->unkF2 = 0x88;
    actor->unkF4 = 0;
    actor->unk115 = actor->unk116 = gUnknown_0804F614[type].unk5;
    actor->unk117 = gUnknown_0804F614[type].unk8;
    speed = (gUnknown_0804FB00[type].unk14 * 100) >> 8;
    actor->unkD8 = speed;
    actor->unkDA = speed;
    actor->unk64 = 0;
    actor->unkE4 = 1;
    actor->unk107 = 0;
    actor->unk108 = gUnknown_0804FB00[type].unk29;
    actor->unk10D = actor->unk5F;
    actor->unk10C = 3;
    if (actor->unkF0 & 0x100) {
        sub_08003E78(actor, RandomRange(0, 0xFF), 0x900, 3);
        sub_08003E38(actor, RandomRange(0, 0xFF), 0x900, 3);
    }
    actor->unkF9 = 0x1E;
    actor->unkE3 |= 4;
    sub_08037548(actor, 2, ((actor->unk5F + 0x10) & 0xFF) >> 5, 0);
    flags = actor->unkB1;
    flags &= ~0xC;
    flags &= ~0x20;
    actor->unkB1 = flags;
    sub_080144F4(actor);
    actor->unkBF = 0x80;
    sub_0803BD08(actor);
}
