/* Six-function band of game/monster_800A9E10.s: .text 0x800AA134-0x800AA268. */

extern unsigned char lbl_8028CDF0[0xA0];
extern void DestroyProcInstances(void*);
extern void CreateProcInstance(void*, int);
extern void* FindProcInstance(void*);
extern void fn_800F2E70(void);
extern void fn_800F0774(void);

void fn_800AA134(void) {
    DestroyProcInstances(lbl_8028CDF0);
}

void fn_800AA15C(void) {
    CreateProcInstance(lbl_8028CDF0, 4);
}

int fn_800AA188(void) {
    void* p = FindProcInstance(lbl_8028CDF0);
    if (p != 0) {
        return *(unsigned int*)((char*)p + 0x60) == 0;
    }
    return 0;
}

void fn_800AA1CC(void) {
    void* p = FindProcInstance(lbl_8028CDF0);
    if (p != 0) {
        (*(int*)((char*)p + 0x60))++;
    }
}

void fn_800AA208(void) {
    void* p = FindProcInstance(lbl_8028CDF0);
    if (p != 0) {
        (*(int*)((char*)p + 0x60))--;
    }
}

void fn_800AA244(void) {
    fn_800F2E70();
    fn_800F0774();
}
