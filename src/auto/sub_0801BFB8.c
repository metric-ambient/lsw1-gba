extern unsigned char gUnknown_03006B1C[];

struct Entry {
    unsigned short a;
    unsigned short b;
};

extern const struct Entry gUnknown_0804C3F8[];
extern const struct Entry gUnknown_0804C018[];
extern const struct Entry gUnknown_0804C2D8[][8];
extern void *const gUnknown_082FA394[];

void *sub_080473F8(void *, int, int);
void sub_0804740C(void *, int);
void sub_08047410(void *, int);
void sub_08047414(void *, int);
unsigned short sub_080174C0(unsigned short);

int sub_0801BFB8(int id, int a, int b)
{
    void *obj = 0;
    unsigned char r;

    if (gUnknown_03006B1C[0x280] != 0) {
        switch (gUnknown_0804C3F8[id].a) {
        case 1:
            obj = sub_080473F8(gUnknown_082FA394[gUnknown_0804C018[gUnknown_0804C3F8[id].b].a], 1, 0);
            if (obj == 0)
                return 0;
            sub_0804740C(obj, gUnknown_0804C018[gUnknown_0804C3F8[id].b].b);
            sub_08047414(obj, b);
            sub_08047410(obj, a);
            break;
        case 2:
            r = sub_080174C0(7);
            if (gUnknown_0804C2D8[gUnknown_0804C3F8[id].b][r].a == 0xFF)
                break;
            obj = sub_080473F8(gUnknown_082FA394[gUnknown_0804C2D8[gUnknown_0804C3F8[id].b][r].a], 1, 0);
            if (obj == 0)
                return 0;
            sub_0804740C(obj, gUnknown_0804C2D8[gUnknown_0804C3F8[id].b][r].b);
            sub_08047414(obj, b);
            sub_08047410(obj, a);
            break;
        }
    }
    return (int)obj;
}
