struct Hdr {
    unsigned char filler0[0xC];
    unsigned short offsets[1];
};

struct Unk080011B8_98 {
    unsigned char filler0[4];
    struct Hdr *hdr;
};

struct Unk080011B8 {
    unsigned char filler0[0x97];
    unsigned char unk97;
    struct Unk080011B8_98 *unk98;
};

void sub_080011B8(struct Unk080011B8 *p, int *out)
{
    struct Hdr *hdr = p->unk98->hdr;
    unsigned char *entry = (unsigned char *)hdr->offsets + hdr->offsets[p->unk97];
    out[0] = entry[2];
    out[1] = entry[3];
}
