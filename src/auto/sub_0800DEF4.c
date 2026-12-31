unsigned char sub_0800DEF4(unsigned short data)
{
    unsigned int crc = 0;
    unsigned int i;
    unsigned int mask;

    for (i = 2; i != 0; i--) {
        for (mask = 0x80; mask != 0; mask >>= 1) {
            crc <<= 1;
            if (data & mask) {
                if (crc & 0x100)
                    crc ^= 0xCC;
                else
                    crc++;
            } else if (crc & 0x100) {
                crc ^= 0xCD;
            }
        }
        data >>= 8;
    }

    for (; i < 8; i++) {
        crc <<= 1;
        if (crc & 0x100)
            crc ^= 0xCD;
    }
    return crc;
}
