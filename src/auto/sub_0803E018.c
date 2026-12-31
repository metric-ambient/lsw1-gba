struct Color {
    signed char r;
    signed char g;
    signed char b;
    signed char a;
    int unk4;
};

struct Bounds {
    int left;
    int top;
    int right;
    int bottom;
};

struct Sprite {
    unsigned char pad0[0x40];
    int unk40;
    unsigned char pad44[0x14];
    union {
        unsigned int all;
        unsigned char bytes[4];
    } flags58;
    unsigned char unk5C;
    unsigned char pad5D[0xB];
    void *owner;
    unsigned char pad6C[4];
    unsigned char left;
    unsigned char right;
    unsigned char top;
    unsigned char bottom;
    unsigned char pad74[4];
    unsigned char unk78;
    unsigned char pad79[3];
    unsigned char colorR;
    unsigned char colorG;
    unsigned char colorB;
    unsigned char colorA;
    unsigned char hasColor;
    unsigned char pad81[0xB];
    void (*draw)(void);
    unsigned char pad90[0x25];
    unsigned char padB5_0 : 2;
    unsigned char mode : 2;
    unsigned char padB5_4 : 4;
    unsigned char padB6[9];
    unsigned char unkBF;
    unsigned char padC0[0x20];
    unsigned char kind;
};

struct KindData {
    unsigned char pad0[0x16];
    unsigned char layer;
    unsigned char pad17[9];
};

struct Vec {
    int x;
    int y;
};

struct Actor {
    unsigned char pad0[0xC];
    struct Vec pos;
    unsigned char pad14[0x48];
    unsigned char unk5C;
    unsigned char pad5D[0x83];
    unsigned char kind;
    unsigned char padE1[7];
    struct Sprite *sprite;
    struct Sprite *shadow;
    unsigned char padF0[0x1C];
    int unk10C;
    int unk110;
};

extern const struct KindData gUnknown_08051ECC[];

void sub_08000D7C(struct Sprite *, int, int);
int sub_0801419C(struct Vec);
int sub_0802B75C(struct Actor *);
struct Color sub_08001B00(struct Actor *, int);
void sub_08001DD4(struct Actor *, struct Bounds *);
struct Sprite *sub_08000234(void);
void sub_08014F08(struct Sprite *);
void sub_0800966C(void);

void sub_0803E018(struct Actor *a)
{
    struct Bounds bounds;
    struct Color color;

    a->sprite->unk5C = a->unk5C;
    sub_08000D7C(a->sprite, a->pos.x, a->pos.y);
    a->sprite->unk40 = sub_0801419C(a->pos);
    a->sprite->unk78 = gUnknown_08051ECC[a->kind].layer;
    a->sprite->owner = a;
    if (sub_0802B75C(a)) {
        color = sub_08001B00(a, 0);
        a->sprite->colorR = color.r;
        a->sprite->colorB = color.b;
        a->sprite->colorG = color.g;
        a->sprite->colorA = color.a;
        a->sprite->hasColor = 1;
        sub_08001DD4(a, &bounds);
        a->sprite->left = bounds.left;
        a->sprite->top = bounds.top;
        a->sprite->right = bounds.right;
        a->sprite->bottom = bounds.bottom;
        a->shadow = sub_08000234();
        a->shadow->flags58.all = 0x0500000C;
        a->shadow->mode = 1;
        a->shadow->unkBF = 0x80;
        a->shadow->draw = sub_0800966C;
        a->shadow->unk5C = a->unk5C;
        a->shadow->kind = 0x65;
        sub_08000D7C(a->shadow, a->pos.x, a->pos.y);
        a->shadow->unk40 = sub_0801419C(a->pos);
        a->shadow->unk78 = gUnknown_08051ECC[a->kind].layer - 1;
        a->shadow->owner = a;
        a->shadow->colorR = color.r;
        a->shadow->colorB = color.b;
        a->shadow->colorG = color.g;
        a->shadow->colorA = color.a;
        a->shadow->hasColor = 1;
        a->shadow->left = bounds.left;
        a->shadow->top = bounds.top;
        a->shadow->right = bounds.right;
        a->shadow->bottom = bounds.bottom;
        sub_08014F08(a->sprite);
        sub_08014F08(a->shadow);
    } else {
        a->sprite->flags58.all |= 2;
        a->sprite = 0;
        a->shadow = 0;
    }
    a->unk110 = 0;
    a->unk10C = 0;
}
