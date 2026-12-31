void sub_0801EA10(int);

void sub_0801EA40(int win, unsigned short inside, unsigned short outside)
{
    int in = inside;
    int out = outside;

    if (win == 0) {
        *(unsigned short *)0x04000048 = (*(unsigned short *)0x04000048 & 0xff00) | in;
        *(unsigned short *)0x0400004A = (*(unsigned short *)0x0400004A & 0xff00) | out;
    } else if (win == 1) {
        *(unsigned short *)0x04000048 = (in << 8) | (*(unsigned short *)0x04000048 & 0xff);
        *(unsigned short *)0x0400004A = (*(unsigned short *)0x0400004A & 0xff00) | out;
    }
    sub_0801EA10(win);
}
