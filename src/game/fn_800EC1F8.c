void fn_800EC1F8(unsigned long* table) {
    unsigned long i;
    unsigned long k;
    unsigned long j;

    for (i = 0; i < 256; i++) {
        k = i;
        for (j = 0; j < 8; j++) {
            if (k & 1) {
                k = (k >> 1) ^ 0xEDB88320;
            } else {
                k >>= 1;
            }
        }
        *table++ = k;
    }
}
