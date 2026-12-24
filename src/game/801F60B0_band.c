/* Band of game/monster_801F5BB0.s: .text 0x801F60B0-0x801F6294 (fn_801F60B0, fn_801F6164, fn_801F6170, fn_801F6260). */

extern char lbl_80280B58[];
extern char lbl_80280B48[];
extern void* lbl_803683F4;

extern void ProcJumpToLabel(void* arg0, int arg1);
extern void ProcClearCallback(void* arg0);
extern int GBAJoyBootAsync(int arg0, int arg1, int arg2, void* arg3, void* arg4, void* arg5, void* arg6);
extern int GBAGetProcessStatus(int arg0, void* arg1);
extern int SIProbe(int arg0);
extern void fn_8005C7C8(void* arg0);

struct GbaSaveU {
    unsigned char pad00[0x30];
    void* f30;
    void* f34;
    int f38;
    unsigned int f3c;
    unsigned int f40;
    unsigned int f44;
    short f48;
    unsigned char b4a;
    unsigned char b4b;
    unsigned char b4c;
};

struct SiTable {
    int w[4];
};

void fn_801F6164(int arg0, int arg1);

void fn_801F60B0(struct GbaSaveU* arg0) {
    int status;

    if (arg0->f3c == 0) {
        ProcClearCallback(arg0);
        arg0->f48 = 0;
        arg0->b4a = 0x64;
        return;
    }
    arg0->b4c = 2;
    lbl_803683F4 = arg0;
    GBAJoyBootAsync(arg0->f38, arg0->f38, 1, arg0->f30, arg0->f34, &arg0->b4b, fn_801F6164);
    status = GBAGetProcessStatus(arg0->f38, &arg0->b4a);
    arg0->f48++;
    if (arg0->f48 > 0xF0) {
        if (status == 0) {
            ProcJumpToLabel(arg0, 1);
        }
    }
}

void fn_801F6164(int arg0, int arg1) {
    *(int*)((char*)lbl_803683F4 + 0x3c) = arg1;
}

void fn_801F6170(struct GbaSaveU* arg0) {
    struct SiTable var_probe;
    struct SiTable var_sel;
    int var_r29;
    int* var_p;

    arg0->b4c = 1;
    for (var_r29 = 0, var_p = var_probe.w; var_r29 < 4; var_r29++, var_p++) {
        var_probe = *(struct SiTable*)lbl_80280B48;
        if (SIProbe(*var_p) == 0x40000) {
            var_sel = *(struct SiTable*)lbl_80280B48;
            arg0->f38 = var_sel.w[var_r29];
            arg0->f3c = 2;
            arg0->f48 = 0;
            ProcClearCallback(arg0);
            break;
        }
    }
}

void fn_801F6260(struct GbaSaveU* arg0) {
    arg0->b4c = 0;
    fn_8005C7C8(&lbl_80280B58[0x18c]);
}
