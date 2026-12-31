#include "functions.h"

void sub_080020FC(void *, int);

void sub_0803B294(unsigned char *p)
{
    unsigned int sel;
    unsigned int list;
    int ret;
    unsigned char flag;

    if (p[0xe2] == 0)
        sub_0803AF10(p);
    sel = p[0xe2];
    switch (sel) {
    case 0:
        sub_0803AF10(p);
        flag = 1;
        list = p[0x121];
        sel = p[0x122];
        if (sel >= (unsigned int)(sub_08004B18(list) - 1))
            flag = 0;
        p[0x11e] = flag;
        break;
    case 3:
    case 35:
    case 44:
        ret = sub_0803AFA4(p);
        if (ret == 0x100 || sel == 35) {
            list = p[0x121];
            sel = p[0x122];
            flag = p[0x11e];
            if (flag)
                sel++;
            else if (sel)
                sel--;
            if (sel >= (unsigned int)(sub_08004B18(list) - 1))
                flag = 0;
            else if (sel == 0)
                flag = 1;
            p[0x11e] = flag;
            sub_0803B148(p, list, sel);
            sub_0802AB84(p);
        } else if (ret != p[0x5f]) {
            sub_0802AB84(p);
        }
        break;
    case 2:
        sub_080020FC(p, 3);
        break;
    default:
        sub_0803ABE0(p);
        break;
    }
}
