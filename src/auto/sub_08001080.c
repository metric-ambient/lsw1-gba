struct P { int x; int y; };

typedef struct {
    unsigned char unk00[12];
    int unkC;
    int unk10;
    unsigned char unk14[132];
    void **unk98;
    unsigned char unk9C[23];
    unsigned char unkB3;
} Obj;

int sub_08001974(void *a, void *p, unsigned int idx, struct P *out);
void sub_08001D14(int, int, int *);

int sub_08001080(Obj *a, int idx, int *out)
{
    struct P v;
    if (sub_08001974(a, a->unk98[1], idx, &v)) {
        if ((a->unkB3 << 26) < 0)
            v.y = -v.y;
        else
            v.y = v.y; // FAKE: the ROM keeps an extra copy of the a+0xb3 address, which needs an else path that cse cannot skip; the original else branch is unknown
        if ((a->unkB3 << 27) < 0)
            v.x = -v.x;
        sub_08001D14(v.x, v.y, out);
        out[1] = a->unk10 + (out[1] << 16);
        out[0] = a->unkC + (out[0] << 16);
        return 1;
    }
    return 0;
}
