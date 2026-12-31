struct Sub0E6F8 {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2;
    unsigned char unk3;
    unsigned short unk4;
    unsigned short unk6;
};

unsigned int sub_0800E874(struct Sub0E6F8 *);
unsigned int sub_0800E8EC(struct Sub0E6F8 *);
int sub_0800E8B0(struct Sub0E6F8 *);
void sub_0800E928(struct Sub0E6F8 *, unsigned int, unsigned short *, unsigned short *);
int sub_0801AE8C(int, int, int);
void sub_0801ACE8(int, int, int, int);
int sub_0801430C(int, int);
void sub_080142C4(int, int, int);

void sub_0800E6F8(struct Sub0E6F8 *arg0)
{
    unsigned short x0, y0;
    unsigned short x, y;
    unsigned int count;
    unsigned int mask;
    unsigned int i;
    unsigned int j;
    int dx, dy;

    count = sub_0800E874(arg0);
    mask = sub_0800E8EC(arg0);
    arg0->unk2 = sub_0800E8B0(arg0);
    if (arg0->unk2 == 0xFF) {
        arg0->unk1 = 0;
        arg0->unk2 = sub_0800E8B0(arg0);
        sub_0800E6F8(arg0);
        return;
    }
    if (arg0->unk2 == 0xFE) {
        arg0->unk3 = 1 | arg0->unk3;
        return;
    }
    sub_0800E928(arg0, 0, &x0, &y0);
    for (i = 0; i < count; i++) {
        sub_0800E928(arg0, i, &x, &y);
        dx = x - x0;
        dy = y - y0;
        for (j = 0; j <= 3; j++) {
            if ((1 << j) & mask) {
                int v = sub_0801AE8C(x, y, j);
                sub_0801ACE8(arg0->unk4 + dx, arg0->unk6 + dy, v, j);
            }
        }
        if ((1 << j) & mask) {
            int v = sub_0801430C(x, y);
            sub_080142C4(arg0->unk4 + dx, arg0->unk6 + dy, v);
        }
    }
    arg0->unk1++;
}
