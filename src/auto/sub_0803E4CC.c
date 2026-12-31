extern void sub_0802B7C8(void);

struct Actor {
    unsigned char unk0[0xC];
    int x;
    int y;
    unsigned char unk14[0x20];
    int targetX;
    int targetY;
    unsigned char unk3C[0x24];
    void (*update)(struct Actor *);
    unsigned char unk64[0x7A];
    unsigned short delay;
    unsigned char unkE0;
    unsigned char mode;
    unsigned char state;
    unsigned char unkE3[5];
    struct Actor *partner;
    unsigned char unkEC[4];
    unsigned char active;
    unsigned char unkF1;
    unsigned char started;
    unsigned char unkF3[5];
    unsigned short destX;
    unsigned short destY;
};

extern void sub_08000FA4(struct Actor *actor, int x, int y, int speed);
extern void sub_080020FC(struct Actor *actor, int anim);
extern void sub_0802B99C(struct Actor *actor);
extern void sub_0803E6CC(struct Actor *actor);
extern void sub_0803E604(struct Actor *actor);
extern void sub_0803E210(struct Actor *actor);

void sub_0803E4CC(struct Actor *actor)
{
    switch (actor->mode) {
    case 3:
        switch (actor->state) {
        case 1:
        case 4:
            break;
        case 48:
            if (actor->active == 0) {
                actor->started = 0;
                sub_080020FC(actor, 0);
                sub_0802B7C8();
                actor->update = sub_0803E210;
            }
            break;
        case 19:
            if (actor->delay == 0)
                sub_080020FC(actor, 0x30);
            break;
        case 3:
            if (actor->delay == 0) {
                sub_08000FA4(actor, actor->destX << 16, actor->destY << 16, 0x30000);
                if (actor->partner != 0)
                    sub_08000FA4(actor->partner, actor->destX << 16, actor->destY << 16, 0x30000);
            }
            if (actor->x == actor->targetX && actor->y == actor->targetY)
                sub_080020FC(actor, 0x13);
            break;
        case 2:
        case 47:
        case 73:
            sub_0802B7C8();
            actor->started = 1;
            actor->active = 1;
            sub_080020FC(actor, 3);
            break;
        }

        if (actor->active != 0) {
            if (actor->state == 0x30)
                sub_0803E6CC(actor);
            else
                sub_0803E604(actor);
        }
        break;
    case 1:
        sub_0802B99C(actor);
        break;
    }
}
