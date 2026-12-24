/* Band of game/monster_8019D2FC.s: .text 0x8019D2FC-0x8019D9BC. */

extern void* CreateProcInstance(char* arg0, void* arg1);
extern void ProcClearCallback(void* arg0);
extern unsigned char fn_8005F9B8(void* arg0, int arg1);
extern unsigned char fn_8004BF80(void* arg0);
extern void fn_800056A0(int arg0);
extern void fn_80184C7C(void* arg0, int arg1, int arg2, int arg3);
extern void fn_80184BE8(void* arg0, int arg1, int arg2, int arg3);
extern void fn_80184618(void* arg0, void* arg1);
extern float* fn_80018ADC(void);
extern void fn_8004BE88(void* arg0, int arg1);
extern void fn_8004FC70(void* arg0, int arg1);
extern void fn_80097AB4(void);
extern int fn_80097740(void);
extern void fn_800975C4(int arg0);
extern void* fn_80098094(void);
extern void* fn_8009809C(void);
extern void fn_80050BA8(void* arg0, int arg1, int arg2);
extern char* strcpy(char* arg0, const char* arg1);
extern void ProcJumpToLabel(void* arg0, int arg1);
extern void RegisterScriptCommand(char* arg0, void* arg1, int arg2, void* arg3);
extern unsigned char fn_80194E38(void);
extern int GetEventProcInstance(void);
extern void CreateProcChild(char* arg0, void* arg1);
extern void fn_80013864(void);
extern int fn_80194F54(void);
extern void fn_8019514C(int arg0, void* arg1);
extern void fn_80195170(int arg0, int arg1);
extern void fn_80194E10(void);
extern void fn_80195880(void);
extern void fn_8019588C(int arg0, int arg1);
extern char lbl_802968E8[];
extern char lbl_8027AC44[];
extern char lbl_802CA518[];
extern int lbl_80367110;
extern char lbl_80296F50[];
extern float lbl_8036AF40;
extern float lbl_8036AF48;
extern double lbl_8036AF50;
extern int lbl_8036C500;

extern int fn_8019D9BC();
extern int fn_8019D958(int arg0, int arg1);
extern int fn_8019D8CC(int arg0, int arg1);
extern int fn_8019D850(int unused, char arg0, char arg1, char arg2, char arg3);
extern int fn_8019D930(void);
extern int fn_8019D7A8(void);
extern int fn_8019D90C(void);

void fn_8019D2FC(void* arg0) {
    char* p = (char*)arg0;
    void* r = CreateProcInstance(lbl_802968E8, p);
    void* t = *(void**)(p + 0x30);

    *(void**)((char*)r + 0x30) = (*(void**)t != 0) ? *(void**)((char*)*(void**)t + 0x280) : 0;
    *(unsigned char*)((char*)r + 0x34) = 0;
    *(unsigned char*)((char*)r + 0x35) = 0;
}

void fn_8019D360(void* arg0) {
    char* p = (char*)arg0;

    if (*(unsigned char*)(p + 0x35) != 0) {
        return;
    }
    *(unsigned int*)(*(char**)(p + 0x30) + 0x1c) &= ~0xC0;
    *(unsigned char*)(p + 0x35) = 1;
}

void fn_8019D388(void* arg0) {
    void* w = (char*)*(void**)((char*)arg0 + 0x30) + 0x1c;
    char* p = (char*)arg0;

    if (*(unsigned char*)((char*)arg0 + 0x34) == 0) {
        if (fn_8005F9B8(w, 2) != 0) {
            *(unsigned int*)w |= 0x80;
            *(unsigned char*)(p + 0x34) = 1;
        }
        if (fn_8004BF80(*(void**)(p + 0x30)) != 0) {
            fn_800056A0(0);
            *(unsigned char*)(p + 0x34) = 1;
        }
    } else {
        if (fn_8004BF80(*(void**)(p + 0x30)) != 0) {
            ProcClearCallback(p);
        }
    }
    if (*(unsigned char*)(p + 0x34) == 1) {
        if (fn_8005F9B8(w, 8) != 0) {
            *(unsigned int*)w |= 0x40;
        }
    }
}

void fn_8019D458(void* arg0) {
    char* p = (char*)arg0;

    fn_80184C7C(*(void**)(p + 0x30), 5, 0x10, 0);
    fn_80184BE8(*(void**)(p + 0x30), 0, 0x10, 0);
    fn_80184618(*(void**)(p + 0x30), p);
}

void fn_8019D4B4(void* arg0) {
    char* p = (char*)arg0;

    float* fp = fn_80018ADC();

    *(float*)((char*)fp + 0x70) = lbl_8036AF40;
    fn_8004BE88(*(void**)(p + 0x30), 0);
}

void fn_8019D4F4(void* arg0) {
    fn_8004FC70(*(void**)((char*)arg0 + 0x30), 5);
}

