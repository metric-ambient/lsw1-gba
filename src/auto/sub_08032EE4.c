struct Actor {
    unsigned char unk0[0x58];
    unsigned int flags;
    unsigned char unk5C[3];
    unsigned char id;
    unsigned char unk60[0x74];
    unsigned int flagsD4;
    unsigned char unkD8[4];
    unsigned short timer;
    unsigned char unkDE[3];
    unsigned char mode;
    unsigned char state;
    unsigned char unkE3[0x39];
    union {
        void *effect;
        struct {
            unsigned char unk0[2];
            unsigned char phase;
        } s;
    } u;
};

extern void sub_080020FC(struct Actor *actor, int anim);
extern void sub_08037548(struct Actor *actor, int sound, int id, int flag);
extern void sub_08033374(struct Actor *actor, int value);
extern void *sub_080393C4(struct Actor *actor, int type);
extern void sub_0801C19C(void *effect);

void sub_08032EE4(struct Actor *actor)
{
    switch (actor->state) {
    case 0:
        actor->timer = 0x19;
        sub_080020FC(actor, 0x27);
        break;
    case 39:
        if (--actor->timer == 0xFFFF) {
            sub_080020FC(actor, 0x2F);
            sub_08037548(actor, 0xB, actor->id, 1);
        }
        break;
    case 47:
        if (actor->flags & 0x40000) {
            sub_080020FC(actor, 0x30);
            sub_08037548(actor, 8, actor->id, 0);
            sub_08033374(actor, 0x43);
            actor->timer = 0x32;
            actor->u.effect = sub_080393C4(actor, 0x26);
        }
        break;
    case 48:
        if (--actor->timer == 0xFFFF) {
            sub_080020FC(actor, 0x31);
            sub_08037548(actor, 9, actor->id, 1);
            sub_0801C19C(actor->u.effect);
        }
        break;
    case 49:
        if (actor->flags & 0x40000) {
            if (actor->flagsD4 & 0x100) {
                actor->mode = 0x3A;
                sub_080020FC(actor, 0);
                actor->u.s.phase = 2;
            } else {
                sub_080020FC(actor, 0);
                sub_08037548(actor, 2, actor->id, 0);
            }
        }
        break;
    }
}
