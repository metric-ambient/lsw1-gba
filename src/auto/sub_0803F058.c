void sub_08002138(void *);
void sub_080144F4(void *);
void sub_08015A70(void *, unsigned int, unsigned int);

extern unsigned char gUnknown_03000140[];
extern void *const gUnknown_080702E0[];

void sub_08000BF4(void *, void *);
void sub_0803F244(void *);

void sub_0803F058(void *arg, int force)
{
    unsigned char *obj = arg;

    if (force == 0 && obj[0x104] == 0)
        return;
    obj[0x104] = force = 0;
    *(void (**)(void *))(obj + 0x60) = sub_0803F244;
    obj[0xF4] = force;
    *(unsigned short *)(obj + 0xD8) = force;
    sub_08002138(obj);
    *(unsigned int *)(obj + 0x58) = 0x01004004;
    if (obj[0xF6] != 0) {
        obj[0x95] = 2;
        sub_080144F4(obj);
        obj[0xBF] = 0x80;
        *(unsigned int *)(obj + 0x58) |= 0x11;
        if (obj[0xF6] == 1)
            sub_08000BF4(obj, gUnknown_03000140);
        sub_08015A70(obj, (unsigned int)gUnknown_080702E0[obj[0xF6]], 0);
    }
}
