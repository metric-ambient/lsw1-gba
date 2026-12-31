struct Header {
    unsigned int unk0 : 4;
    unsigned int type : 4;
    unsigned int size : 24;
};

void CpuFastSet(const void *, void *, unsigned int);
void LZ77UnCompVram(const void *, void *);
void RLUnCompVram(const void *, void *);
void sub_030009A8_veneer(const void *, void *, unsigned int *);
void sub_03000330_veneer(const void *, void *, unsigned int *);
void sub_0800E14C(void *, unsigned int);

unsigned int sub_0800E0AC(struct Header *hdr, void *dst)
{
    unsigned int size;
    unsigned int type;

    type = hdr->type & ~8;
    size = hdr->size;
    switch (type) {
    case 0:
        CpuFastSet(hdr + 1, dst, size / 4 & 0x1FFFFF);
        break;
    case 1:
        LZ77UnCompVram(hdr, dst);
        break;
    case 3:
        RLUnCompVram(hdr + 1, dst);
        break;
    case 7:
        sub_030009A8_veneer(hdr + 1, dst, &size);
        break;
    case 6:
        sub_03000330_veneer(hdr + 1, dst, &size);
        break;
    case 8:
        break;
    }
    if (hdr->type & 8)
        sub_0800E14C(dst, size);
    return hdr->size;
}
