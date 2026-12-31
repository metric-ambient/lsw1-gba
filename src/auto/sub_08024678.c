struct Level {
    unsigned char unk00[0x77];
    unsigned char unk77;
    unsigned char unk78[0x7C - 0x78];
};

struct Unk030049F0 {
    unsigned char unk000[0x2BC];
    int unk2BC;
};

struct Unk0300368C {
    int unk00;
    int unk04;
    int unk08;
};

struct Unk03006A1C {
    const void *unk00;
    const void *unk04;
    const void *unk08;
    const void *unk0C;
};

extern struct Unk030049F0 gUnknown_030049F0;
extern const struct Level gUnknown_0804CDC0[];
extern struct Unk0300368C gUnknown_0300368C;
extern struct Unk03006A1C gUnknown_03006A1C;
extern const unsigned char gUnknown_0804CCB0[];
extern const unsigned char gUnknown_0804CCB4[];
extern const unsigned char gUnknown_0804CCB8[];
extern const unsigned char gUnknown_0804CCBC[];
extern const unsigned char gUnknown_0804CCC0[];
extern const unsigned char gUnknown_0804CCC4[];
extern const unsigned char gUnknown_0804CCC8[];
extern const unsigned char gUnknown_0804CCCC[];
extern const unsigned char gUnknown_0804CCD0[];
extern const unsigned char gUnknown_0804CCD4[];
extern const unsigned char gUnknown_0804CCD8[];
extern const unsigned char gUnknown_0804CCDC[];
extern const unsigned char gUnknown_0804CCE0[];
extern const unsigned char gUnknown_0804CCE4[];
extern const unsigned char gUnknown_0804CCE8[];
extern const unsigned char gUnknown_0804CCEC[];
extern const unsigned char gUnknown_0804CCF0[];
extern const unsigned char gUnknown_0804CCF4[];
extern const unsigned char gUnknown_0804CCF8[];
extern const unsigned char gUnknown_0804CCFC[];
extern const unsigned char gUnknown_0804CD60[];
extern const unsigned char gUnknown_0804CD64[];
extern const unsigned char gUnknown_0804CD68[];
extern const unsigned char gUnknown_0804CD6C[];

void sub_08024678(void)
{
    gUnknown_030049F0.unk2BC = 1;
    switch (gUnknown_0804CDC0[gUnknown_0300368C.unk08].unk77) {
    case 0:
        gUnknown_03006A1C.unk00 = gUnknown_0804CCB8;
        gUnknown_03006A1C.unk08 = gUnknown_0804CCB0;
        gUnknown_03006A1C.unk04 = gUnknown_0804CCB4;
        gUnknown_03006A1C.unk0C = gUnknown_0804CCBC;
        break;
    case 1:
        gUnknown_03006A1C.unk00 = gUnknown_0804CCD8;
        gUnknown_03006A1C.unk08 = gUnknown_0804CCD0;
        gUnknown_03006A1C.unk04 = gUnknown_0804CCD4;
        gUnknown_03006A1C.unk0C = gUnknown_0804CCDC;
        break;
    case 3:
        gUnknown_03006A1C.unk00 = gUnknown_0804CCF8;
        gUnknown_03006A1C.unk08 = gUnknown_0804CCF0;
        gUnknown_03006A1C.unk04 = gUnknown_0804CCF4;
        gUnknown_03006A1C.unk0C = gUnknown_0804CCFC;
        break;
    case 4:
        gUnknown_030049F0.unk2BC = 2;
        gUnknown_03006A1C.unk00 = gUnknown_0804CCE8;
        gUnknown_03006A1C.unk08 = gUnknown_0804CCE0;
        gUnknown_03006A1C.unk04 = gUnknown_0804CCE4;
        gUnknown_03006A1C.unk0C = gUnknown_0804CCEC;
        break;
    case 2:
        gUnknown_03006A1C.unk00 = gUnknown_0804CD68;
        gUnknown_03006A1C.unk08 = gUnknown_0804CD60;
        gUnknown_03006A1C.unk04 = gUnknown_0804CD64;
        gUnknown_03006A1C.unk0C = gUnknown_0804CD6C;
        break;
    case 5:
        gUnknown_03006A1C.unk00 = gUnknown_0804CCC8;
        gUnknown_03006A1C.unk08 = gUnknown_0804CCC0;
        gUnknown_03006A1C.unk04 = gUnknown_0804CCC4;
        gUnknown_03006A1C.unk0C = gUnknown_0804CCCC;
        break;
    }
}
