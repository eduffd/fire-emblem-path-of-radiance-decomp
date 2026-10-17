extern int fn_8003B258(void);
extern int fn_8001D37C(void*);
extern void* fn_8001CB64(void*);
extern int fn_80095614(void*);
extern int fn_800955BC(void*);
extern signed char fn_8003AEB0(void*);
extern signed char fn_8003A1E0(void*);
extern int fn_80105BC0(void*, int);

int fn_8003DC80(void* arg0, void* arg1) {
    return fn_8003AEB0(arg0) > fn_8003AEB0(arg1);
}

void fn_8003DCDC(void* a, void* b, int t, unsigned char* out0, unsigned char* out1) {
    signed char v = *(signed char*)((char*)b + 0x19e);
    int d0;
    int d1;
    int p0;
    d0 = (signed char)(v - *(unsigned char*)((char*)a + 0x19e));
    d1 = (signed char)(*(unsigned char*)((char*)b + 0x19f) - *(unsigned char*)((char*)a + 0x19f));
    p0 = t * d0;
    *out0 = p0 + v;
    d1 = d1 * t;
    *out1 = d1 + *(unsigned char*)((char*)b + 0x19f);
}

int fn_8003DD20(void* arg0, void* arg1) {
    return fn_8003A1E0(arg0) + 2 >= fn_8003A1E0(arg1);
}

int fn_8003DD7C(void* arg0, void* arg1) {
    if ((unsigned char)fn_80105BC0((char*)arg1 + 0x1bc, 3) != 0) {
        return 0;
    }
    return fn_8003A1E0(arg0) - 2 >= fn_8003A1E0(arg1);
}
