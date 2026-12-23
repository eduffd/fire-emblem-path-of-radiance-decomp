/* Two-function band of game/monster_801270A4.s: .text 0x80127150-0x801271B0. */

extern void* CreateProcChild(void*, void*);
extern void fn_80109180(void*, void*);

extern unsigned char lbl_80275048[0xCE];
extern unsigned char lbl_80290504[0xC];
extern int lbl_80367A68;

void fn_80127150(void* arg) {
    if (*(unsigned char*)((char*)arg + 0x2d) != 0) {
        return;
    }
    if ((*(unsigned char*)((char*)arg + 0x2c) & 2) == 0) {
        return;
    }
    lbl_80367A68 = (int)arg;
}

void fn_80127170(void* arg) {
    void* p = CreateProcChild(lbl_80290504, arg);
    fn_80109180((char*)((int)lbl_80275048 + 0x493), p);
}