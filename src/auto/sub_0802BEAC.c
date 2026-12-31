struct Obj0802BEAC {
    unsigned char unk0[0x122];
    unsigned char unk122;
};

void sub_08005308(unsigned int, unsigned int, struct Obj0802BEAC *);

void sub_0802BEAC(struct Obj0802BEAC *o, unsigned int a)
{
    sub_08005308(a, o->unk122, o);
}
