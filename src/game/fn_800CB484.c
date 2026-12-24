typedef struct {
    int a;
    int b;
    int c;
} TmpVec;

extern unsigned char lbl_80367878;
extern void* lbl_8036787C;
extern char BattleAnimState[];
extern char lbl_802704F8[];
extern void ConstructString(void* arg0, void* arg1, void* arg2);
extern void DestroyString(void* arg0, int arg1);
extern void fn_800CB65C(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4);

void fn_800CB484(void* arg0, void* arg1) {
    int t10;
    int t12;
    int t8;
    TmpVec v20;

    if (lbl_80367878 != 0) {
        ConstructString(arg0, (char*)lbl_8036787C + 0x2d0, &t10);
    } else {
        void* p = *(void**)((char*)BattleAnimState + 0x74c);
        if (p == 0) {
            ConstructString(arg0, &lbl_802704F8[0x1b0], &t12);
        } else {
            ConstructString(&v20, *(void**)p, &t8);
            fn_800CB65C(arg0, arg1, &v20, (char*)arg1 + 0x38, (char*)arg1 + 0x5c);
            DestroyString(&v20, -1);
        }
    }
}
