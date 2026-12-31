struct Hdr { unsigned char filler0[0xC]; unsigned short offsets[1]; };
struct Unk0802A380 { unsigned char filler0[4]; struct Hdr *hdr; };

void sub_0802A380(struct Unk0802A380 *p, int *out, int index)
{
    struct Hdr *hdr = p->hdr;
    unsigned char *entry = (unsigned char *)hdr->offsets + hdr->offsets[index];
    out[0] = entry[2];
    out[1] = entry[3];
}
