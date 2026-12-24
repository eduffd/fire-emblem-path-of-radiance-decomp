/* Two-function band of game/monster_80127C74.s: .text 0x80127C78-0x80127D80. */

typedef struct {
    unsigned char pad00[0x50];
    void* f50;
    void* f54;
    unsigned char f58;
} TC78;

extern void fn_80013778(int, void*);
extern void fn_800138BC(void*);
extern int fn_800142B8(void);
extern int ProcClearCallback(void*);
extern int fn_80089634(void);
extern int fn_8008A56C(void);
extern unsigned int FindProcInstanceByName(char*);
extern void* CreateProcInstance(void*, int);

extern void* lbl_80367240;
extern int lbl_80367110;
extern unsigned char lbl_80275048[];
extern unsigned char lbl_80290608[];

void fn_80127C78(TC78* arg) {
    if (arg->f58 != 0) {
        arg->f58 = 0;
        fn_80013778((int)arg->f54, arg->f50);
    }
    fn_800138BC(arg->f54);
    if (fn_800142B8() != 6) {
        ProcClearCallback(arg);
    }
}

void fn_80127CDC(void) {
    int a;
    int x;
    int y;
    unsigned short s;
    void* p;

    y = *(unsigned short*)*(void**)lbl_80367240;
    x = *(int*)((char*)lbl_80367240 + 0x14);
    if ((y & (x ^ y) & 0x1000) != 0) {
        a = fn_80089634();
        x = fn_8008A56C();
        s = x | a;
        if ((s & 0xD) == 0) {
            if (((lbl_80367110 & 0x10) != 0) &&
                ((lbl_80367110 & 0x4) == 0)) {
                if (FindProcInstanceByName((char*)((int)lbl_80275048 + 0x156)) == 0) {
                    p = CreateProcInstance(lbl_80290608, 2);
                    *(unsigned char*)((char*)p + 0x2b) = 0x7b;
                }
            }
        }
    }
}
