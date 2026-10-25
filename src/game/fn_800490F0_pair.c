extern void fn_8005F7B0(void*, unsigned char);
extern void fn_8005F7E0(void*, unsigned char, unsigned char, unsigned char);

static inline void set_color(void* sub, unsigned int col) {
    unsigned char* b = (unsigned char*)&col;
    fn_8005F7E0(sub, b[0], b[1], b[2]);
    fn_8005F7B0(sub, b[3]);
}

void fn_800490F0(void* arg) {
    set_color((char*)*(void**)((char*)arg + 0x30) + 0x14, *(unsigned int*)((char*)arg + 0x3c));
}

void fn_80049144(void* arg) {
    char* p = *(char**)((char*)arg + 0x30);
    *(unsigned char*)((char*)arg + 0x3c) = p[0x1c];
    *(unsigned char*)((char*)arg + 0x3d) = p[0x1d];
    *(unsigned char*)((char*)arg + 0x3e) = p[0x1e];
    *(unsigned char*)((char*)arg + 0x3f) = p[0x1f];
    *(unsigned int*)((char*)arg + 0x34) = 0;
}
