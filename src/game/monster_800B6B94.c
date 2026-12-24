/* Band of game/monster_800B49D0.s: .text 0x800B6AA8-0x800B6CD8. */

typedef struct S {
    void* f0;
    int f4;
    int f8;
} S;

extern float lbl_80369CF4;
extern int GetEventProcInstance();
extern void CreateProcChild(void* arg0, void* arg1);
extern void fn_80013864(void);
extern void ProcClearCallback(void* arg0);
extern int fn_801F89AC(int arg0, int arg1);
extern int fn_801F9D1C(int arg0, int arg1);
extern int fn_801FA4B8(int arg0, int arg1);
extern void* lbl_80367240;
extern unsigned char lbl_8028D298[];

int fn_800B6AA8(int arg0) {
    return (int)(lbl_80369CF4 * (float)arg0);
}

int fn_800B6AE4(int arg0) {
    return (int)((float)arg0 / lbl_80369CF4);
}

int fn_800B6B20(void) {
    CreateProcChild(lbl_8028D298, (void*)GetEventProcInstance());
    fn_80013864();
    return 1;
}

void fn_800B6B58(void* arg0) {
    S* p = lbl_80367240;
    int a = p->f4;
    int b = p->f8;
    if ((b ^ a) & a & 0x1f70) {
        ProcClearCallback(arg0);
    }
}

int fn_800B6B94(int arg0) {
    fn_801F89AC((int)((float)arg0 / lbl_80369CF4), GetEventProcInstance(arg0));
    fn_80013864();
    return 1;
}

int fn_800B6C00(int arg0) {
    fn_801F9D1C((int)((float)arg0 / lbl_80369CF4), GetEventProcInstance(arg0));
    fn_80013864();
    return 1;
}

int fn_800B6C6C(int arg0) {
    fn_801FA4B8((int)((float)arg0 / lbl_80369CF4), GetEventProcInstance(arg0));
    fn_80013864();
    return 1;
}
