void sub_0802ABAC(int *, int, int);

/* Mirrors the point (x, y) through the object's position (fields 3 and 4). */
void sub_0802AF94(int *p, int x, int y)
{
    int nx, ny;
    int delta, center;

    center = p[3];
    delta = x - center;
    nx = center - delta;
    center = p[4];
    delta = y - center;
    ny = center - delta;
    sub_0802ABAC(p, nx, ny);
}
