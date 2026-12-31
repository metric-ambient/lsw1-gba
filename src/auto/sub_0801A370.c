struct Vec {
    int x;
    int y;
};

struct Unk030049F0 {
    unsigned char unk000[0x294];
    struct Vec unk294;
    unsigned char unk29C[0x2A2 - 0x29C];
    unsigned char unk2A2;
    unsigned char unk2A3[4];
    unsigned char unk2A7[0x2C0 - 0x2A7];
    struct Vec unk2C0[4];
    struct Vec unk2E0[4];
    unsigned char unk300[0x328 - 0x300];
    void (*unk328)(struct Vec);
    unsigned char unk32C[0x40E - 0x32C];
    unsigned char unk40E;
    unsigned char unk40F;
};

struct Unk0300368C {
    int unk00;
};

extern struct Unk030049F0 gUnknown_030049F0;
extern struct Unk0300368C gUnknown_0300368C;
extern struct Vec gUnknown_03004E08;
extern unsigned int gUnknown_03006B14;
extern const unsigned char gUnknown_0804BFEC[];

void sub_0801B69C(struct Vec *);
void sub_0801B724(struct Vec *);
int sub_0801BB24(int, int);
int sub_0801BB8C(int, int);
void sub_0801B7CC(void);
void sub_0801A210(void);
void sub_0801B99C(int, struct Vec, struct Vec);
void sub_0801BA64(int, struct Vec, struct Vec);
void sub_08006AF0(int, int, int);
void sub_0801B1D0(void);

void sub_0801A370(unsigned int arg0)
{
    struct Vec pos;
    struct Vec cam;
    struct Vec v;
    unsigned int i;

    if (gUnknown_030049F0.unk40F != 0 && --gUnknown_030049F0.unk40F == 0)
        gUnknown_030049F0.unk40E = 16;

    if (gUnknown_0300368C.unk00 == 0x18) {
        for (i = 0; i < 4; i++) {
            if (gUnknown_030049F0.unk2A3[i])
                sub_08006AF0(i, gUnknown_030049F0.unk2E0[i].x, gUnknown_030049F0.unk2E0[i].y);
        }
        return;
    }

    sub_0801B69C(&pos);
    sub_0801B724(&cam);
    v = cam;
    if (arg0 == 0 && gUnknown_030049F0.unk2A2 == 0) {
        v.x = sub_0801BB24(gUnknown_030049F0.unk2C0[0].x, v.x);
        v.y = sub_0801BB8C(gUnknown_030049F0.unk2C0[0].y, v.y);
    }
    gUnknown_03004E08 = v;
    gUnknown_030049F0.unk294 = v;
    gUnknown_030049F0.unk328(v);

    if (gUnknown_030049F0.unk2A2) {
        sub_0801B7CC();
        sub_0801A210();
    } else if (!(gUnknown_03006B14 & 0x440000)) {
        if (arg0) {
            sub_0801B7CC();
        } else {
            for (i = 0; i < 4; i++) {
                if (gUnknown_030049F0.unk2A3[i]) {
                    struct Vec a = gUnknown_030049F0.unk2C0[i];
                    struct Vec b = gUnknown_030049F0.unk2E0[i];

                    sub_0801B99C(i, a, b);
                    sub_0801BA64(i, a, b);
                }
                gUnknown_030049F0.unk2C0[i] = gUnknown_030049F0.unk2E0[i];
            }
        }
    }

    for (i = 0; i < 4; i++) {
        if (gUnknown_030049F0.unk2A3[i])
            sub_08006AF0(gUnknown_0804BFEC[i], gUnknown_030049F0.unk2E0[i].x, gUnknown_030049F0.unk2E0[i].y);
    }
    sub_0801B1D0();
}
