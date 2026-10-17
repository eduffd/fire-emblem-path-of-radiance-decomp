extern void* fn_800AA794(void);

int fn_800A279C(unsigned short* arg0) {
    void* p = fn_800AA794();
    *(unsigned short*)((char*)arg0 + 4) = *(volatile unsigned short*)((char*)*(int*)((char*)p + 0x188) + 0x18);
    return 0;
}
