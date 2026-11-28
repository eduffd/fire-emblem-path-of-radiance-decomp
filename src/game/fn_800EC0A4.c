unsigned long fn_800EC0A4(unsigned long* table, unsigned char* data, long len) {
    unsigned long crc;
    long i;

    crc = 0xFFFFFFFF;
    for (i = 0; i < len; i++) {
        crc = (crc >> 8) ^ table[(crc ^ data[i]) & 0xFF];
    }
    return crc ^ 0xFFFFFFFF;
}
