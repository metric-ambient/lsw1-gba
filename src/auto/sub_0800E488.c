struct Sub0E6F8 {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2;
    unsigned char unk3;
    unsigned short unk4;
    unsigned short unk6;
};

void sub_0800E6F8(struct Sub0E6F8 *);

void sub_0800E488(int a0, int a1, int a2, int a3)
{
    struct Sub0E6F8 ev;

    ev.unk0 = a0;
    ev.unk1 = 0;
    ev.unk2 = 1;
    ev.unk3 = a3;
    ev.unk4 = a1;
    ev.unk6 = a2;
    sub_0800E6F8(&ev);
}
