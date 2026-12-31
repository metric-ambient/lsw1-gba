struct SoundRef
{
    unsigned short kind;
    unsigned short index;
};

struct SoundStatus
{
    unsigned char pad[6];
    unsigned char flags;
};

extern unsigned char gUnknown_03006B1C[];
extern struct SoundStatus gUnknown_03006690;
extern const struct SoundRef gUnknown_0804C3F8[];
extern const struct SoundRef gUnknown_0804C018[];
extern const struct SoundRef gUnknown_0804C2D8[][8];
extern void *const gUnknown_082FA394[];

unsigned short sub_080174C0(unsigned short n);
int sub_080473F8(void *data, int a, int b);
void sub_0804740C(int handle, unsigned short v);
void sub_0801C528(void);

int sub_0801BEB8(int id)
{
    int handle = 0;
    int r;

    if (id == 0xb9)
        return -1;
    if (gUnknown_03006B1C[0x280] != 0) {
        switch (gUnknown_0804C3F8[id].kind) {
        case 1:
            // FAKE: the sound status byte is updated with a volatile read-modify-write
            ((volatile struct SoundStatus *)&gUnknown_03006690)->flags |= 0x80;
            handle = sub_080473F8(gUnknown_082FA394[gUnknown_0804C018[gUnknown_0804C3F8[id].index].kind], 1, 0);
            if (handle == 0)
                return 0;
            sub_0804740C(handle, gUnknown_0804C018[gUnknown_0804C3F8[id].index].index);
            sub_0801C528();
            break;
        case 2:
            r = (unsigned char)sub_080174C0(7);
            if (gUnknown_0804C2D8[gUnknown_0804C3F8[id].index][r].kind == 0xff)
                break;
            // FAKE: the sound status byte is updated with a volatile read-modify-write
            ((volatile struct SoundStatus *)&gUnknown_03006690)->flags |= 0x80;
            handle = sub_080473F8(gUnknown_082FA394[gUnknown_0804C2D8[gUnknown_0804C3F8[id].index][r].kind], 1, 0);
            if (handle == 0)
                return 0;
            sub_0804740C(handle, gUnknown_0804C2D8[gUnknown_0804C3F8[id].index][r].index);
            sub_0801C528();
            break;
        }
    }
    return handle;
}
