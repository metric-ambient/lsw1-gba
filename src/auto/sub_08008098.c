struct Vec
{
    int x;
    int y;
};

struct Sub08008098Cam
{
    struct Vec pos;
    unsigned char pad08[0x10];
    struct Vec prevPos;
    unsigned char pad20[0x24];
    int z;
    int prevZ;
    unsigned char pad4c[8];
};

extern struct Sub08008098Cam gUnknown_03002E14[];
extern const struct Vec gUnknown_08047E8C[];

int sub_0801304C(struct Vec delta);
int sub_08012EC8(int, int);

int sub_08008098(struct Vec pos, int z, int speed, int idx)
{
    int dir;
    int t;
    int step;
    int dz;
    int newZ;
    struct Vec vel;
    struct Vec delta;

    if (gUnknown_03002E14[idx].pos.y > pos.y + speed) {
        if (gUnknown_03002E14[idx].pos.x > pos.x + speed)
            dir = 7;
        else if (gUnknown_03002E14[idx].pos.x < pos.x - speed)
            dir = 1;
        else
            dir = 0;
    } else if (gUnknown_03002E14[idx].pos.y < pos.y - speed) {
        if (gUnknown_03002E14[idx].pos.x > pos.x + speed)
            dir = 5;
        else if (gUnknown_03002E14[idx].pos.x < pos.x - speed)
            dir = 3;
        else
            dir = 4;
    } else {
        if (gUnknown_03002E14[idx].pos.x > pos.x + speed)
            dir = 6;
        else if (gUnknown_03002E14[idx].pos.x < pos.x - speed)
            dir = 2;
        else
            dir = 8;
    }

    if (dir != 8) {
        delta.x = pos.x - gUnknown_03002E14[idx].pos.x;
        delta.y = pos.y - gUnknown_03002E14[idx].pos.y;
        dir = sub_0801304C(delta);
        vel.x = sub_08012EC8(gUnknown_08047E8C[dir].x, speed);
        vel.y = sub_08012EC8(gUnknown_08047E8C[dir].y, speed);
        t = gUnknown_03002E14[idx].z;
        dz = z - t;
        if (dz < 0)
            dz = -dz;
        step = speed >> 4;
        newZ = z;
        if (dz >= step) {
            newZ = t + step;
            if (z < t)
                newZ = t - step;
        }
        gUnknown_03002E14[idx].pos.x += vel.x;
        gUnknown_03002E14[idx].pos.y += vel.y;
        gUnknown_03002E14[idx].z = newZ;
        gUnknown_03002E14[idx].prevPos = gUnknown_03002E14[idx].pos;
        gUnknown_03002E14[idx].prevZ = gUnknown_03002E14[idx].z;
        dir = 0;
    } else {
        gUnknown_03002E14[idx].pos.x = pos.x;
        gUnknown_03002E14[idx].pos.y = pos.y;
        gUnknown_03002E14[idx].z = z;
    }
    return dir;
}
