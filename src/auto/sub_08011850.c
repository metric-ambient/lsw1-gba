struct HuffNode
{
    unsigned short left;
    unsigned short right;
};

extern unsigned char *gUnknown_03003424;
extern int *gUnknown_03003428;
extern struct HuffNode *gUnknown_0300342C;

int sub_08011850(int id, unsigned char *out, int max)
{
    int ch = 0;
    int lead = 0;
    unsigned char *src;
    int len;
    int bit;
    int byte;
    unsigned int node;

    if (gUnknown_03003424 == 0)
        return 1;

    src = gUnknown_03003424 + gUnknown_03003428[id];
    len = 0;
    bit = 0;
    byte = *src++;
    do
    {
        node = 0x100;
        do
        {
            if ((byte >> bit) & 1)
                node = gUnknown_0300342C[node - 0x100].right;
            else
                node = gUnknown_0300342C[node - 0x100].left;
            bit++;
            if (bit == 8)
            {
                bit = 0;
                byte = *src++;
            }
        } while (node > 0xff);
        out[len] = node;
        len++;
        if ((unsigned char)node >= 0xf0 && !lead)
        {
            ch = (unsigned char)node << 8;
            lead = 1;
        }
        else if (lead)
        {
            ch |= (unsigned char)node;
            lead = 0;
        }
        else
        {
            ch = (unsigned char)node;
        }
        if (out[len - 1] != 0 && len == max)
            return 2;
    } while (ch != 0);
    return 0;
}
