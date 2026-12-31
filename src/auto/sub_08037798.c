struct Sounds {
    unsigned short s[10];
};

extern const struct Sounds gUnknown_08050EB0[];

int RandomRange(int, int);
void sub_080393C4(void *, int);

void sub_08037798(void *obj, int kind)
{
    unsigned short snd = 0;

    if (*(unsigned char *)(obj + 0xE2) == 9 && kind == 2)
        return;

    switch (kind) {
    case 0:
        snd = gUnknown_08050EB0[*(unsigned char *)(obj + 0xE0)].s[0];
        break;
    case 1:
        if (RandomRange(0, 100) <= 20)
            snd = gUnknown_08050EB0[*(unsigned char *)(obj + 0xE0)].s[1];
        break;
    case 2:
    case 3:
        if (*(short *)(obj + 0xD8) > 0)
            snd = gUnknown_08050EB0[*(unsigned char *)(obj + 0xE0)].s[2];
        else
            snd = gUnknown_08050EB0[*(unsigned char *)(obj + 0xE0)].s[4];
        break;
    case 6:
        snd = gUnknown_08050EB0[*(unsigned char *)(obj + 0xE0)].s[3];
        break;
    case 4:
        snd = gUnknown_08050EB0[*(unsigned char *)(obj + 0xE0)].s[4];
        break;
    case 5:
        snd = gUnknown_08050EB0[*(unsigned char *)(obj + 0xE0)].s[5];
        break;
    }
    sub_080393C4(obj, snd);
}
