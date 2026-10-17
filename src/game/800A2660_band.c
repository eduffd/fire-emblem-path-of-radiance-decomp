extern void* fn_800AA794(void);
extern void* fn_80019E68(int);
extern int fn_800A8978(void*);
extern void fn_8003C6BC(void*, void*, void*);
extern int sprintf(char*, char*, ...);

extern char lbl_8026D8D8[0x1000];
extern char lbl_80312270[0x20];
extern void* lbl_80367240;
extern int lbl_803671D8;

char* fn_800A2660(void* arg0) {
    void* p = fn_80019E68(*(short*)((char*)arg0 + 4));
    int v = fn_800A8978(p);
    sprintf(lbl_80312270, &lbl_8026D8D8[0x6d6], *(short*)((char*)arg0 + 4), v, *(void**)p);
    return lbl_80312270;
}

int fn_800A26D0(void* arg0) {
    int limit = lbl_803671D8;
    if (*(int*)((char*)lbl_80367240 + 0x10) & 0x1000001) {
        short v = *(short*)((char*)arg0 + 4);
        if (v == 1) {
            *(unsigned short*)((char*)arg0 + 4) = limit;
        } else {
            *(unsigned short*)((char*)arg0 + 4) = v - 1;
        }
    }
    if (*(int*)((char*)lbl_80367240 + 0x10) & 0x2000002) {
        short v = *(short*)((char*)arg0 + 4);
        if (v == limit) {
            *(unsigned short*)((char*)arg0 + 4) = 1;
        } else {
            *(unsigned short*)((char*)arg0 + 4) = v + 1;
        }
    }
    return 0;
}

int fn_800A2748(void* arg0) {
    void* p = fn_800AA794();
    void* q = fn_80019E68(*(short*)((char*)arg0 + 4));
    fn_8003C6BC(p, 0, q);
    return 0;
}
