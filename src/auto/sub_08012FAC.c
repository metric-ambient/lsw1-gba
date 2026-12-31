struct Vec {
    int x;
    int y;
};

void *memcpy(void *dst, const void *src, unsigned int n);

extern const unsigned char gUnknown_0804BE0C[];
extern const unsigned char gUnknown_0804BE1C[];

int sub_08012FAC(struct Vec d, int coarse)
{
    unsigned char f = 0;
    unsigned char fine[16];
    unsigned char rough[8];

    memcpy(fine, gUnknown_0804BE0C, 16);
    memcpy(rough, gUnknown_0804BE1C, 8);

    if (d.x < 0) {
        d.x = -d.x;
        f = 1;
    }
    if (d.y < 0) {
        d.y = -d.y;
        f |= 2;
    }
    if (coarse) {
        if (d.x > d.y)
            f |= 4;
        return rough[f];
    }
    if (d.x > d.y * 2)
        f |= 4;
    if (d.x * 2 < d.y)
        f |= 8;
    return fine[f];
}
