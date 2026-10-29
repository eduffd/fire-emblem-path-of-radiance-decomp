extern void fn_800C273C(int);
extern int fn_800BDD08(void*, void*);
extern void fn_80013778(int, void*);
extern int fn_80013880(void);

extern char lbl_80330708[0x578];
extern int lbl_80368250;

int fn_801B78A8(char* arg0) {
    int r = 0;
    fn_800C273C(*(short*)(arg0 + 0x14) & 0xFFFF);
    if (*(signed char*)arg0 == 0 || (fn_800BDD08(&lbl_80330708[0xb4], arg0) & 0xFF) != 0) {
        fn_80013778(0, arg0);
        if (fn_80013880() != 0) {
            r = 1;
        }
        if ((r & 0xFF) != 0) {
            lbl_80368250 = lbl_80368250 + 1;
        }
        return r;
    }
    return 0;
}
