/* Band of game/monster_801F20F0.s: .text 0x801F31D0-0x801F3338. */

extern int fn_8005C6A0(void* arg0);
extern void ProcClearCallback(void* arg0);
extern void fn_80057E64(void* arg0, int arg1);
extern void fn_8006EDA0(void* arg0);
extern void fn_8006EEFC(void* arg0, void* arg1);
extern char* ResolveMessageText(char* arg0);
extern char* strcpy(char* arg0, const char* arg1);
extern char* strcat(char* arg0, const char* arg1);
typedef struct T {
    int f0;
    char* f4;
} T;

extern char lbl_8027F868[];

void fn_801F31D0(char* arg0) {
    if (fn_8005C6A0(*(char**)(arg0 + 0x30) + 0xb4) & 0x2000) {
        ProcClearCallback(arg0);
    }
}

void fn_801F3214(char* arg0) {
    char buf[0x34];
    char* p = *(char**)(arg0 + 0x30);

    *(int*)(p + 0x8) = 2;
    *(char*)(p + 0x54) = 0;
    *(char*)(p + 0x20) = 0;
    *(char*)(p + 0x26) = 0;
    *(char*)(p + 0x28) = 0;
    fn_80057E64(*(void**)(p + 0xdc), 1);
    fn_80057E64(*(void**)(p + 0xe0), 1);
    strcpy(p + 0x54, lbl_8027F868 + 0x11e9);
    strcat(p + 0x54, ResolveMessageText(lbl_8027F868 + 0x11ef));
    strcat(p + 0x54, lbl_8027F868 + 0x11fa);
    strcat(p + 0x54, ResolveMessageText(lbl_8027F868 + 0x1209));
    if (*(void**)(p + 0x4) != 0 && *(void**)(p + 0x4) != 0) {
        fn_8006EDA0(p + 0x4);
        *(void**)(p + 0x4) = 0;
    }
    strcpy(buf, lbl_8027F868 + 0x1214);
    strcat(buf, (*(T**)(p + 0x34))[*(short*)(p + 0xe)].f4);
    fn_8006EEFC(p + 0x4, buf);
    strcpy(p + 0xb4, buf);
}
