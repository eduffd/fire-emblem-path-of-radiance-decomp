/* Band of game/monster_801F3338.s: .text 0x801F3CB0-0x801F3E60. */

extern int fn_8008A59C(void);
extern char* fn_80019E8C(char* str);
extern int fn_801E3570(char* arg0, char* arg1);
extern void StartSoundEffect(void* arg0, int arg1);
extern void ProcJumpToLabel(void* arg0, int arg1);
extern void fn_8008A290(int arg0, int arg1);
extern void fn_80057E64(void* arg0, int arg1);
extern char* strcpy(char* arg0, const char* arg1);
extern char* strcat(char* arg0, const char* arg1);
extern char* ResolveMessageText(char* arg0);
extern void fn_8006EDA0(void* arg0);
extern void fn_80161F7C(void);
extern void fn_80057A10(void* arg0, int arg1);
extern void HeapFree(void* arg0);
extern int fn_8005C6A0(char* arg0);
extern int fn_80161FB8(void);
extern void fn_80162054(void);
extern void ProcClearCallback(void* arg0);
extern void* HeapAlloc(int size);
extern int fn_80057A64(void* arg0, int arg1);
extern void fn_80057E98(void* arg0, int arg1, int arg2);
extern void fn_80057E5C(void* arg0, int arg1);
extern int fn_80057998(void* arg0);
extern void fn_800576D4(void* arg0, int arg1);
extern void fn_80147188(int arg0);
extern void fn_8006EEFC(void* arg0, void* arg1);
extern void fn_80162018(void);

extern char lbl_8027F868[];
extern char lbl_80331FB8[];
extern void* lbl_80367240;
extern char* lbl_8029A9E8[];
extern char* lbl_8029AB60[];
extern char* lbl_8029AD68[];
extern char* lbl_8029AF18[];
extern float lbl_8036B850;
extern float lbl_8036B854;
extern float lbl_8036B858;

void fn_801F3CB0(char* arg0) {
    if (fn_8005C6A0(lbl_8027F868 + 0x1293) & 0x2000) {
        if (fn_80161FB8() != 0) {
            fn_80162054();
            ProcClearCallback(arg0);
        }
    }
}

void fn_801F3D08(char* arg0) {
    char* p = *(char**)(arg0 + 0x30);
    int v;

    *(int*)(p + 4) = 0;
    *(int*)(p + 8) = 0;
    *(short*)(p + 0xc) = 0;
    *(short*)(p + 0xe) = 0;
    *(short*)(p + 0x12) = -0x64;
    *(short*)(p + 0x14) = -0x64;
    *(char*)(p + 0x54) = 0;
    *(char*)(p + 0xb4) = 0;
    *(short*)(p + 0x38) = 0;
    *(short*)(p + 0x3a) = 0xff;
    v = (int)HeapAlloc(0x58);
    if (v != 0) {
        v = fn_80057A64((void*)v, 8);
    }
    *(int*)(p + 0xdc) = v;
    fn_80057E98((void*)*(int*)(p + 0xdc), 0x12c, 0x18);
    fn_80057E5C((void*)*(int*)(p + 0xdc), 1);
    v = (int)HeapAlloc(0x58);
    if (v != 0) {
        v = fn_80057A64((void*)v, 4);
    }
    *(int*)(p + 0xe0) = v;
    fn_80057E98((void*)*(int*)(p + 0xe0), 0x12c, 0x190);
    fn_80057E5C((void*)*(int*)(p + 0xe0), 1);
    fn_80057E64((void*)*(int*)(p + 0xdc), 0);
    fn_80057E64((void*)*(int*)(p + 0xe0), 0);
    v = (int)HeapAlloc(0x30);
    if (v != 0) {
        v = fn_80057998((void*)v);
    }
    *(int*)(p + 0xe4) = v;
    fn_800576D4((void*)*(int*)(p + 0xe4), 1);
    fn_80147188(0);
    *(short*)(p + 0x16) = 4;
    *(short*)(p + 0x18) = *(short*)(p + 0x12);
    *(short*)(p + 0x1a) = *(short*)(p + 0x14);
    *(short*)(p + 0x1c) = -0x64;
    *(short*)(p + 0x1e) = -0x64;
    fn_8006EEFC(p, lbl_8027F868 + 0x1293);
    fn_80162018();
}
