struct Vec080013F4
{
    int x;
    int y;
};

extern const int gUnknown_0804BA04[];
extern const struct Vec080013F4 gUnknown_08047E0C[];
extern const struct Vec080013F4 gUnknown_08047DCC[];
int sub_08012EC8(int, int);

void sub_080013F4(int *out, int flags, int angle, int speed)
{
    if (flags < 0) {
        out[0] = sub_08012EC8(gUnknown_0804BA04[~(angle + 0x40) & 0xFF], speed);
        out[1] = sub_08012EC8(gUnknown_0804BA04[~angle & 0xFF], speed);
    } else if (flags & 0x40000000) {
        out[0] = sub_08012EC8(gUnknown_08047E0C[angle].x, speed);
        out[1] = sub_08012EC8(gUnknown_08047E0C[angle].y, speed);
    } else {
        out[0] = sub_08012EC8(gUnknown_08047DCC[angle].x, speed);
        out[1] = sub_08012EC8(gUnknown_08047DCC[angle].y, speed);
    }
}
