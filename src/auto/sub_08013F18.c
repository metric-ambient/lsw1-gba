typedef struct Entry Entry;
struct Entry {
    int unk0;
    void (*func)(void);
    int unk8;
};

extern const Entry gUnknown_0804E714[];
extern int gUnknown_0300368C;

void sub_08013F18(void)
{
    if (gUnknown_0804E714[gUnknown_0300368C].func != 0)
        gUnknown_0804E714[gUnknown_0300368C].func();
}
