struct Queue03002734 {
    unsigned char unk0[8];
    unsigned char count;
    unsigned char unk9[3];
    void *items[1];
};

struct Actor08002D90 {
    unsigned char unk0[0x58];
    unsigned int flags;
};

extern struct Queue03002734 gUnknown_03002734;

void sub_0800386C(struct Actor08002D90 *);
int sub_08002FC0(struct Actor08002D90 *);

int sub_08002D90(struct Actor08002D90 *actor)
{
    int result;

    if (!(actor->flags & 2)) {
        if (!(actor->flags & 0x100))
            sub_0800386C(actor);
        result = sub_08002FC0(actor);
        if (result != 0) {
            if (result == 2)
                gUnknown_03002734.items[gUnknown_03002734.count++] = actor;
            return 1;
        }
    }
    return 0;
}
