struct Obj
{
    unsigned char unk00[0x5c];
    unsigned char type;
    unsigned char unk5D[2];
    unsigned char unk5F;
    unsigned char unk60[0x81];
    unsigned char state;
    unsigned char substate;
    unsigned char unkE3[5];
    unsigned char unkE8;
    unsigned char unkE9;
    unsigned char unkEA[6];
    unsigned int flags;
    unsigned char unkF4[0x2b];
    unsigned char unk11F;
};

int sub_08017484(int);

void sub_0802F400(struct Obj *self, struct Obj *other)
{
    if (other->type == 8 || other->type == 0xc) {
        if ((other->flags & 0x800040) == 0x800040 && other->state != 0x2f) {
            if (other->substate == 3 || other->substate == 0x28 || other->substate == 0x29) {
                if ((unsigned short)sub_08017484(100) > self->unkE9) {
                    other->unk5F = self->unkE8;
                    other->state = 0x2f;
                    other->substate = 0;
                    other->unk11F = 3;
                }
            }
        }
    }
}
