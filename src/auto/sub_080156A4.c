void sub_080156A4(void *p, int value)
{
    *(int *)((unsigned char *)p + 0xAC) = value;
    *(unsigned short *)((unsigned char *)p + 0xBC) &= 0xFDFF;
}
