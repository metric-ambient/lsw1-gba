extern int gUnknown_03006FCC;

void sub_08005870(int, int, int, int, int, int);
void sub_080301AC(int, int, int, int);

void sub_08030114(int mode)
{
    int h;
    int w;
    int n;

    switch (mode) {
    case 0:
        h = 6;
        w = 0xf;
        sub_08005870(gUnknown_03006FCC, 9, 0xe, 0x16, 1, 0);
        break;
    case 1:
    case 3:
        h = 7;
        w = 0xe;
        break;
    case 2:
        n = 0x16;
        h = 6;
        w = 0xf;
        sub_08005870(gUnknown_03006FCC, 9, 0xe, n, n, 0);
        break;
    case 4:
        h = 6;
        sub_08005870(gUnknown_03006FCC, 9, 0xf, 0x16, h, 0);
        return;
    default:
        return;
    }
    sub_080301AC(9, w, 0x16, h);
}
