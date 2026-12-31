
struct Vec {
    int x;
    int y;
};

extern const unsigned char gUnknown_080535AC[];

int sub_08001080(void *, int, void *);
void sub_08001BF0(void *, int);
int sub_0802F78C(int, int);
int sub_0802F7AC(int);
int sub_0802F688(void *, struct Vec);
void *sub_0802F598(void *, struct Vec, int, int, int, void **, int);

void *sub_0802F7D4(void *arg0, int arg1, int arg2, unsigned int arg3)
{
    struct Vec pos;
    void *obj;
    void *first;
    unsigned char i;
    int dist;
    int kind;
    unsigned char angle;
    int c;
    int d;
    int blocked;

    i = 0;
    obj = 0;
    first = 0;
    sub_08001080(arg0, 0, &pos);
    dist = 16 - arg3;
    if (dist < 0)
        dist = -dist;
    dist = 8 - dist;
    if (dist < 0)
        dist = -dist;
    dist = 8 - dist;
    if (dist < 0)
        dist = -dist;
    angle = dist;
    kind = gUnknown_080535AC[((arg3 + 2) & 0x1f) >> 2];
    c = sub_0802F78C(arg2, arg3);
    d = sub_0802F7AC(arg2);
    while (i < 10) {
        blocked = sub_0802F688(arg0, pos);
        if (blocked != 0)
            break;
        sub_0802F598(arg0, pos, kind, angle, arg2, &obj, d);
        *((unsigned char *)obj + 0xe0) = blocked;
        sub_08001BF0(obj, c);
        sub_08001080(obj, 0, &pos);
        if (first == 0)
            first = obj;
        if (first == (void *)i || first == (void *)1) // FAKE: dead compare-and-store; the ROM register order needs first and i referenced more than the visible code does
            blocked = 1;
        i++;
    }
    if (arg2 == 0x1b)
        *((unsigned char *)obj + 0xe0) = 1;
    return first;
}
