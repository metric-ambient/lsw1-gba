typedef void (*Handler)(unsigned char *, int);

struct HandlerSet {
    Handler fn[6];
};

extern struct HandlerSet gUnknown_08056D60[];

void sub_08040868(unsigned char *obj);

void sub_08038914(unsigned char *obj, int arg, int event)
{
    Handler *set = gUnknown_08056D60[obj[0x119]].fn;
    Handler *h;
    Handler fn;

    if (event == 3)
        *(unsigned short *)(obj + 0xf2) |= 0x8000;
    fn = set[event];
    if (fn == 0)
        h = 0;
    else
        h = &set[event];
    if (h != 0)
        fn(obj, arg);
    sub_08040868(obj);
}
