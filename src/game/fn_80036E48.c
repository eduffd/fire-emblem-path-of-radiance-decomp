#define FP(p, o) (*(void* volatile*)((char*)(p) + (o)))

int fn_80036E48(void* arg0, unsigned int arg1) {
    int off;
    char* h;
    int i;
    char* b;
    unsigned int e;

    h = *(void* volatile*)((char*)arg0 + 0x188);
    i = 0;
    off = 0;
    while (i < (unsigned char)(((b = (char*)FP(h, 0x50)) == 0) ? 0 : (*(unsigned int*)(b + 4) & 0xff))) {
        e = *(unsigned int*)((char*)FP(h, 0x50) + off + 8);
        if (e == arg1) {
            return (signed char)i;
        }
        off += 8;
        i += 1;
    }
    return -1;
}
