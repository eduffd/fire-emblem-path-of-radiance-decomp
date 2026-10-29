extern void* fn_800C273C(void*, unsigned short);
extern int fn_800BDD08(unsigned char*, void*);
extern void fn_80013778(int, void*);
extern int fn_80013880(void);

extern unsigned char lbl_80330708[0x578];
extern int lbl_80368250;

unsigned char fn_801B78A8(void* arg0) {
    unsigned char v = 0;
    void* p = fn_800C273C(arg0, (unsigned short)*(short*)((char*)arg0 + 0x14));
    if (*(signed char*)p != 0) {
        if ((fn_800BDD08(&lbl_80330708[0xb4], p) & 0xff) == 0) {
            return 0;
        }
    }
    fn_80013778(0, arg0);
    if (fn_80013880() != 0) {
        v = 1;
    }
    if (v != 0) {
        lbl_80368250++;
    }
    return v;
}
