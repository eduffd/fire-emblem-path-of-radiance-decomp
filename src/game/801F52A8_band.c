/* Band of game/monster_801F20F0.s: .text 0x801F52A8-0x801F5544. */

typedef struct Q {
    int f0;
    int f4;
    int f8;
} Q;

extern void GXSetScissor(int arg0, int arg1, int arg2, int arg3);
extern void CreateProcChild(void* arg0, void* arg1);
extern void ProcClearCallback(void* arg0);
extern void ProcJumpToLabel(void* arg0, int arg1);
extern int fn_800EB774(void);
extern char* ResolveMessageText(char* arg0);
extern void StartSoundEffect(void* arg0, int arg1);
extern void fn_801DDBA8(void* arg0, char* arg1, int arg2, int arg3, int arg4);
extern void fn_801DFE60(void* arg0, void* arg1);
extern void fn_801E2594(void* arg0);
extern void fn_801E3118(void* arg0, void* arg1, int arg2);
extern void* lbl_80367240;
extern char lbl_80280B58[];
extern char lbl_803682F0;
extern unsigned char lbl_8029B0E0[];

void fn_801F52A8(int arg0, char* arg1) {
    GXSetScissor(*(short*)(arg1 + 0), *(short*)(arg1 + 2), *(short*)(arg1 + 4), *(short*)(arg1 + 6));
}

void fn_801F52DC(void* arg0) {
    CreateProcChild(lbl_8029B0E0, arg0);
}

void fn_801F5308(char* arg0) {
    Q* q = lbl_80367240;
    int a = q->f4;
    int b = q->f8;
    short* w;

    if (a & (b ^ a) & 0x100) {
        StartSoundEffect(lbl_80280B58 + 0x5a, 0x64);
        w = *(short**)(arg0 + 0x50);
        w[1] = 0xc8;
        ProcClearCallback(arg0);
    }
}

void fn_801F5374(char* arg0) {
    Q* q = lbl_80367240;
    int a = q->f4;
    int b = q->f8;
    short* w;

    if (a & (b ^ a) & 0x100) {
        StartSoundEffect(lbl_80280B58 + 0x5a, 0x64);
        w = *(short**)(arg0 + 0x50);
        w[1] = 0xc8;
        ProcClearCallback(arg0);
    }
}

void fn_801F53E0(char* arg0) {
    fn_801E2594(&lbl_803682F0);
    if (fn_800EB774() == 0) {
        fn_801DDBA8(*(void**)(arg0 + 0x50), ResolveMessageText(lbl_80280B58 + 0x6a), 0, 0, 0);
    } else {
        StartSoundEffect(lbl_80280B58 + 0x77, 0x64);
        fn_801DDBA8(*(void**)(arg0 + 0x50), ResolveMessageText(lbl_80280B58 + 0x8a), 0, 1, 0);
    }
}

void fn_801F5484(char* arg0) {
    if (fn_800EB774() == 0) {
        fn_801DFE60(&lbl_803682F0, arg0);
    } else {
        fn_801E2594(&lbl_803682F0);
        StartSoundEffect(lbl_80280B58 + 0x77, 0x64);
        fn_801DDBA8(*(void**)(arg0 + 0x50), ResolveMessageText(lbl_80280B58 + 0x8a), 0, 1, 0);
        ProcJumpToLabel(arg0, 0x4b);
    }
}

void fn_801F5518(void* arg0) {
    fn_801E3118(&lbl_803682F0, arg0, 1);
}
