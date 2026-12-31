struct Unk0800CD70 {
    unsigned char filler0[0x58];
    unsigned int unk58;
};

struct Unk0800CD70 *sub_08004A5C(unsigned char, unsigned char);
void sub_08014548(struct Unk0800CD70 *);

void sub_0800CD70(unsigned char *p)
{
    struct Unk0800CD70 *obj = sub_08004A5C(p[4], p[5]);
    sub_08014548(obj);
    obj->unk58 |= 0x04000000;
}
