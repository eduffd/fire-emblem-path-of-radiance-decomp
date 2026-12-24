extern void HeapFree(void* arg0);
extern void fn_80109020(int arg0);
extern void DestroyProcInstances(void* arg0);
extern void* HeapAllocWrapper(int arg0, void* arg1, int arg2);
extern void* memset(void* arg0, int arg1, int arg2);
extern void fn_80109180(void* arg0, void* arg1);
extern void Prim2DBeginStateSetup(void);
extern void Prim2DSetStateTransform(float arg0, float arg1, float arg2, float arg3);
extern void Prim2DEndStateSetup(void);
extern void fn_801DDAC8(void* arg0);
extern void fn_801DCD3C(void* arg0);
extern void CreateProcInstance(void* arg0, int arg1);

extern char lbl_8029B068[];
extern unsigned char lbl_80280B58[];
extern float lbl_8036B8E8;
extern float lbl_8036B8EC;
extern float lbl_8036B908;

void fn_801F5BB0(void* arg0) {
    if (*(unsigned int*)((char*)arg0 + 0x50) != 0) {
        HeapFree(*(void**)((char*)arg0 + 0x50));
        *(int*)((char*)arg0 + 0x50) = 0;
    }
    fn_80109020(0);
    DestroyProcInstances(lbl_8029B068);
}

void fn_801F5C04(void* arg0) {
    void* var_r31;
    void* var_r30;

    var_r30 = arg0;
    *(int*)((char*)var_r30 + 0x50) = (int)HeapAllocWrapper(0x1EA, &lbl_80280B58[0x12A], 0);
    var_r31 = *(void**)((char*)var_r30 + 0x50);
    memset(var_r31, 0, 0x1EA);
    *(short*)((char*)var_r31 + 2) = 0;
    *(short*)((char*)var_r31 + 0) = 0;
    *(short*)((char*)var_r31 + 0x1E) = 0;
    fn_80109180(&lbl_80280B58[0x12B], var_r30);
}

void fn_801F5C88(void* arg0) {
    void* var_r31;

    var_r31 = arg0;
    Prim2DBeginStateSetup();
    Prim2DSetStateTransform(lbl_8036B8E8, lbl_8036B8E8, lbl_8036B908, lbl_8036B8EC);
    Prim2DEndStateSetup();
    fn_801DDAC8(*(void**)((char*)var_r31 + 0x50));
    fn_801DCD3C(*(void**)((char*)var_r31 + 0x50));
}

void fn_801F5CDC(void* arg0) {
    CreateProcInstance(lbl_8029B068, 3);
}

void fn_801F5D08(void* arg0) {
    *(char*)((char*)arg0 + 0x4C) = 4;
}

struct GbaSave {
    unsigned char pad00[0x38];
    int f38;
    unsigned char pad3C[4];
    unsigned int f40;
    unsigned int f44;
    short f48;
    unsigned char pad4A;
    unsigned char b4b;
    unsigned char b4c;
};

extern int GBAGetStatus(int arg0, unsigned char* arg1);
extern int GBARead(int arg0, void* arg1, unsigned char* arg2);
extern int GBAWrite(int arg0, void* arg1, unsigned char* arg2);
extern void ProcJumpToLabel(void* arg0, int arg1);
extern void ProcClearCallback(void* arg0);
extern void fn_800056CC(char* arg0, ...);

void fn_801F5D14(struct GbaSave* arg0) {
    if (GBAGetStatus(arg0->f38, &arg0->b4b) != 0 || (arg0->b4b & 0x30) != 0x30) {
        ProcJumpToLabel(arg0, 2);
    } else if (arg0->b4b == 0x38) {
        GBARead(arg0->f38, (void*)&arg0->f40, &arg0->b4b);
        fn_800056CC((char*)&lbl_80280B58[0x136], arg0->f40);
        if (arg0->f40 != 0xFFFFFFFF) {
            ProcJumpToLabel(arg0, 3);
            arg0->b4c = 3;
        } else {
            ProcClearCallback(arg0);
        }
    }
}

void fn_801F5DD0(struct GbaSave* arg0) {
    if (GBAGetStatus(arg0->f38, &arg0->b4b) != 0 || (arg0->b4b & 0x30) != 0x30) {
        ProcJumpToLabel(arg0, 2);
    } else if (!(arg0->b4b & 2)) {
        if (GBAWrite(arg0->f38, (void*)&arg0->f44, &arg0->b4b) != 0 || (arg0->b4b & 0x30) != 0x30) {
            ProcJumpToLabel(arg0, 2);
        } else {
            ProcClearCallback(arg0);
        }
    }
}

extern void* lbl_803683F0;

void fn_801F5E74(struct GbaSave* arg0) {
    signed char* data;

    arg0->f48++;
    if (arg0->f48 > 0xF0) {
        ProcJumpToLabel(arg0, 2);
        return;
    }
    if (GBAGetStatus(arg0->f38, &arg0->b4b) != 0) {
        return;
    }
    if (arg0->b4b != 0x20) {
        return;
    }
    if (GBAWrite(arg0->f38, lbl_803683F0, &arg0->b4b) != 0) {
        return;
    }
    GBAGetStatus(arg0->f38, &arg0->b4b);
    if (arg0->b4b != 0x30) {
        return;
    }
    data = (signed char*)lbl_803683F0;
    fn_800056CC((char*)&lbl_80280B58[0x149], data[0], data[1], data[2], data[3]);
    ProcClearCallback(arg0);
    arg0->f48 = 0;
}

void fn_801F5F58(struct GbaSave* arg0) {
    signed char* data;
    unsigned int var_r6;

    data = (signed char*)lbl_803683F0;
    var_r6 = arg0->f40;
    if ((var_r6 >> 24) == data[0] &&
        ((var_r6 >> 16) & 0xFF) == data[1] &&
        ((var_r6 >> 8) & 0xFF) == data[2] &&
        (var_r6 & 0xFF) == data[3]) {
        arg0->f40 = 0xFFFFFFFF;
    } else {
        ProcJumpToLabel(arg0, 2);
    }
}
