extern int fn_800C04B0(int, void*);
extern int fn_800C044C(int);
extern void fn_801B78A8(void);

extern int lbl_80368250;
extern void* lbl_80368254;

void fn_801B794C(void* arg0) {
    lbl_80368250 = 0;
    lbl_80368254 = arg0;
    *(int*)((char*)arg0 + 0x224) = fn_800C04B0(0xc, fn_801B78A8);
    *(int*)((char*)arg0 + 0x220) = fn_800C044C(0xc);
}
