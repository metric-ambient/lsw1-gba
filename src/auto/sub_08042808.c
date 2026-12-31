struct Menu {
    unsigned char pad0[0x291];
    unsigned char slot;
    unsigned char pad292;
    unsigned char level;
    unsigned char pad294[0x3B0 - 0x294];
    unsigned short cur[3];
    unsigned short a[3];
    unsigned short b[3];
    unsigned short c[3];
    unsigned short saved[3];
    unsigned char pad3CE[0x445 - 0x3CE];
    unsigned char restore;
};

struct LevelInfo {
    unsigned char pad[5];
    unsigned char b5;
    unsigned char pad2[2];
};

extern struct Menu gUnknown_03006B1C;
extern unsigned int gUnknown_0300368C;
extern const struct LevelInfo gUnknown_080716E0[];

extern void sub_0804256C(void);
extern void sub_08042754(void);
extern void sub_08013DEC(int, int, int);

void sub_08042808(void)
{
    struct Menu *m;

    sub_0804256C();
    sub_08042754();
    m = &gUnknown_03006B1C;
    if (m->restore) {
        m->saved[0] = m->cur[0];
        m->saved[1] = m->cur[1];
        m->saved[2] = m->cur[2];
    } else if (gUnknown_0300368C == 0x13) {
        m->cur[0] = m->a[m->slot];
        m->cur[1] = m->b[m->slot];
        m->cur[2] = m->c[m->slot];
    } else {
        m->a[m->slot] = m->cur[0];
        m->b[m->slot] = m->cur[1];
        m->c[m->slot] = m->cur[2];
    }
    sub_08013DEC(5, 0, gUnknown_080716E0[gUnknown_03006B1C.level].b5);
}
