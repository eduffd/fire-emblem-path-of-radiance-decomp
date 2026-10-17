extern void* fn_800AA794(void);
extern unsigned char fn_8003701C(void*);
extern unsigned int fn_80037004(void*, int);
extern int fn_80036FD0(void*, int);

extern float lbl_80369A08;

float fn_800A2CC0(void) {
    return lbl_80369A08;
}

int fn_800A2CC8(void) {
    return 0x140;
}

int fn_800A2CD0(void* arg0, void* arg1, int arg2) {
    void* work;
    void* q;
    int idx;
    work = fn_800AA794();
    q = *(void**)((char*)work + 0x188);
    if (*(unsigned int*)((char*)q + 0x50) == 0) {
        return 3;
    }
    idx = arg2 & 0xFF;
    if ((unsigned char)fn_8003701C(work) <= idx) {
        return 3;
    }
    if (fn_80037004(work, idx) == 0) {
        return 3;
    }
    return fn_80036FD0(work, idx) == 0 ? 2 : 0;
}
