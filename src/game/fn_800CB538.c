typedef struct {
    int a;
    int b;
    int c;
} TmpVec;

extern unsigned char lbl_80367878;
extern void* lbl_8036787C;
extern char BattleAnimState[];
extern void ConstructString(void* arg0, void* arg1, void* arg2);
extern void DestroyString(void* arg0, int arg1);
extern void fn_800CB65C(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4);

void fn_800CB538(void* arg0, void* arg1) {
    int tC;
    int t8;
    TmpVec v;

    if (lbl_80367878 != 0) {
        ConstructString(arg0, (char*)lbl_8036787C + 0x168, &tC);
    } else {
        ConstructString(&v, *(void**)(*(void**)((char*)BattleAnimState + 0x46c)), &t8);
        fn_800CB65C(arg0, arg1, &v, (char*)arg1 + 0x2c, (char*)arg1 + 0x50);
        DestroyString(&v, -1);
    }
}
