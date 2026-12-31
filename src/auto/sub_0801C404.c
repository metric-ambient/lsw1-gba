#include "functions.h"

struct SoundState {
    unsigned char unk0[6];
    unsigned char flags;
};

struct Track {
    void *data;
    unsigned int info;
};

extern unsigned char gUnknown_03006B1C[];
extern struct SoundState gUnknown_03006690;
extern const struct Track gUnknown_0804C6DC[];

void sub_08045388(void *data, int mode, unsigned char volume);
void sub_0801C528(void);

void sub_0801C404(int id)
{
    struct Track t;

    if (gUnknown_03006B1C[0x281] != 0) {
        ((volatile struct SoundState *)&gUnknown_03006690)->flags |= 0x80; // FAKE: target re-reads the flag byte before the store
        t = gUnknown_0804C6DC[id];
        sub_08045388(t.data, 4, t.info >> 8);
        sub_0801C528();
    }
}
