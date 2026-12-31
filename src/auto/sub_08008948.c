struct Actor {
    unsigned char unk0[0x40];
    unsigned int unk40;
    unsigned char unk44[0x34];
    unsigned char unk78;
};

int sub_08008948(struct Actor *a, struct Actor *b)
{
    if (a->unk40 + (a->unk78 << 16) >= b->unk40 && a->unk40 <= b->unk40 + (b->unk78 << 16))
        return 0;
    return 1;
}
