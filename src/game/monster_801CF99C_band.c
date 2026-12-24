extern unsigned char lbl_80331D00[];
extern char lbl_8027DF20[];
extern char alt_8027DF20[];

extern int fn_8005C6A0(void* arg0);
extern void fn_8006EEFC(void* arg0, void* arg1);
extern void ProcClearCallback(void* arg0);

struct S12C {
    unsigned char pad[0x12c];
    unsigned char f12c;
    unsigned char pad2[3];
};

void fn_801CF99C(void* arg0) {
    void* base;
    unsigned char result;
    struct S12C* sp;

    sp = (struct S12C*)(lbl_80331D00 + (*(unsigned char*)((char*)arg0 + 0x30) * 0x15C));
    base = sp;
    if ((fn_8005C6A0(&lbl_8027DF20[0x13e]) & 0x2000) == 0 || (fn_8005C6A0(&sp->f12c) & 0x2000) == 0) {
        result = 0;
    } else {
        fn_8006EEFC(base, &alt_8027DF20[0x13e]);
        fn_8006EEFC((char*)base + 4, (char*)base + 0x12c);
        result = 1;
    }
    if (result != 0) {
        ProcClearCallback(arg0);
    }
}
