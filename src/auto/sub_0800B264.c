struct Vec {
    int x;
    int y;
};

struct Sound {
    unsigned char unk0[4];
    unsigned char id;
    unsigned char positional;
    unsigned short x;
    unsigned short y;
};

int sub_0801CAD8(struct Vec pos, int arg2, int arg3);
int sub_0801BEB8(int arg0);

void sub_0800B264(struct Sound *s)
{
    if (s->positional) {
        struct Vec pos;
        pos.x = s->x << 16;
        pos.y = s->y << 16;
        sub_0801CAD8(pos, s->id, 0);
    } else {
        sub_0801BEB8(s->id);
    }
}
