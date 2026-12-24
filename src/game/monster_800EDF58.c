extern void ConstructString(void* arg0, const char* arg1, void* arg2);
extern int fn_800E7FB4(void* arg0, void* arg1);
extern void DestroyString(void* arg0, int arg1);
extern void fn_800E3040(int, void*, int, int, int, int, int, int, int, int, int, int, int);
extern char lbl_80272BB0[];

void fn_800EDF58(void* arg0, void* arg1) {
    int tmp20;
    int tmp24;
    char tmpA[12];
    char tmpB[12];
    int obj;
    int mul;
    int res1;
    int div;
    int res2;

    mul = *(int*)((char*)arg0 + 0xB4) * *(int*)((char*)arg0 + 0x60);
    obj = *(int*)arg0;
    div = mul / *(int*)((char*)arg0 + 0xB0);
    ConstructString(tmpA, lbl_80272BB0, &tmp20);
    res1 = fn_800E7FB4((void*)obj, tmpA);
    DestroyString(tmpA, -1);
    fn_800E3040(res1, arg1, 2, *(int*)((char*)arg0 + 0x48) + div, *(int*)((char*)arg0 + 0x4C), *(int*)((char*)arg0 + 0x44), 0x10, 0x10, 0xFF, 0xFF, 0xFF, 0xFF, 0);
    ConstructString(tmpB, lbl_80272BB0 + 6, &tmp24);
    obj = fn_800E7FB4((void*)obj, tmpB);
    DestroyString(tmpB, -1);
    fn_800E3040(obj, arg1, 0, *(int*)((char*)arg0 + 0x48), *(int*)((char*)arg0 + 0x4C) + 6, *(int*)((char*)arg0 + 0x44), *(int*)((char*)arg0 + 0x60), 4, 0xFF, 0xFF, 0xFF, 0xFF, 0);
}
