/* Band of game/monster_801D2FDC.s: .text 0x801D35E0-0x801D36B8. */

typedef struct {
    void* f0[9];
    void (*f24)(void*, void*);
} VTBL;

typedef struct {
    VTBL* vtbl;
} S35E0;

extern void ProcClearCallback(void*);
extern S35E0* FindWorkValue(void*, int, int);
extern void fn_80140210(void*, void*, int);
extern void StartSoundEffect(void*, int);
extern int lbl_80367110;
extern void* lbl_80367240;
extern unsigned char lbl_8027E148[];

void fn_801D35E0(void* arg0)
{
    register void* r31 = arg0;
    register S35E0* p;
    register void (*fn)(void*, void*);
    unsigned char t;

    if ((lbl_80367110 & 3) != 0) {
        ProcClearCallback(arg0);
        return;
    }
    p = FindWorkValue(r31, 0x10, 0);
    asm {
        lwz r12, 0x0(p)
        lwz fn, 0x24(r12)
    }
    fn(p, r31);
    t = 0;
    if ((lbl_80367110 & 0x10) != 0 && (lbl_80367110 & 0x20) == 0) {
        t = 1;
    }
    if (t == 0) {
        void* q = lbl_80367240;
        if (((*(int*)((char*)q + 8) ^ *(int*)((char*)q + 4)) & *(int*)((char*)q + 4)) & 0x300) {
            StartSoundEffect(lbl_8027E148 + 0xA9, 0x64);
            fn_80140210(r31, FindWorkValue(r31, 0x10, 0), 0);
            ProcClearCallback(r31);
        }
    }
}
