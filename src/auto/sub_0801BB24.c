extern unsigned char gUnknown_030049F0[];

int sub_0801BB24(int target, int cur)
{
    int lim = gUnknown_030049F0[0x40D];

    if ((target - cur < 0 ? -(target - cur) : target - cur) > lim) {
        if (cur > target)
            cur = target + gUnknown_030049F0[0x40D];
        else
            cur = target - gUnknown_030049F0[0x40D];
    }
    return cur;
}
