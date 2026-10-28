/* Two-function band of game/monster_80132A64.s: .text 0x80134718-0x8013475C. */

extern void* lbl_80291730[5];

void* fn_80134718(void* arg) {
    return lbl_80291730[*(short*)((char*)arg + 0x3e)];
}

void fn_80134730(void* arg) {
    register void (*fn)(void*);
    asm {
        lwz r12, 0x0(r3)
        lwz fn, 0x20(r12)
    }
    fn(arg);
}
