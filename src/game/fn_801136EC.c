typedef struct {
    float x;
    float y;
    float z;
} TmpVec;
typedef struct {
    unsigned char pad[0x38];
    void (*fn)(void*, void*, int);
} TmpVt;

extern int fn_800E4F0C(void* arg0, void* arg1);
extern void fn_80060F70(void* arg0, int arg1, void* arg2);
extern float lbl_8036A1B4;
extern float lbl_8036A1B8;
extern float lbl_8036A184;
extern unsigned char lbl_80273DF8[];

void fn_801136EC(void* arg0, void* arg1) {
    float r;
    float q;
    float p;
    int result;
    TmpVec loc;

    result = fn_800E4F0C(arg1, lbl_80273DF8 + 0x45b);
    if (result == -1) {
        ((TmpVt*)*(void**)((char*)arg1 + 0x40))->fn(arg0, arg1, 0);
    } else {
        fn_80060F70(*(void**)((char*)arg1 + 0xe0), result, &loc);
        p = loc.x;
        if (p > lbl_8036A1B4 && p < lbl_8036A1B8) {
            q = loc.y;
            r = loc.z;
        } else {
            p = q = r = lbl_8036A184;
        }
        *(float*)((char*)arg0 + 0) = p;
        *(float*)((char*)arg0 + 4) = q;
        *(float*)((char*)arg0 + 8) = r;
    }
}
