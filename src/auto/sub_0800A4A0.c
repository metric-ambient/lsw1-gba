struct Dma3Regs {
    unsigned int sad;
    unsigned int dad;
    unsigned int cnt;
};

void sub_0800A4A0(void)
{
    unsigned short v;
    unsigned short *src = &v;

    *src = 0;
    ((volatile struct Dma3Regs *)0x040000D4)->sad = (unsigned int)src;
    ((volatile struct Dma3Regs *)0x040000D4)->dad = 0x05000000;
    ((volatile struct Dma3Regs *)0x040000D4)->cnt = 0x81000200;
    ((volatile struct Dma3Regs *)0x040000D4)->cnt;
}
