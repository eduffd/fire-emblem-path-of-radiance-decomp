/* Band of game/monster_801A30C0.s: .text 0x801A3668-0x801A37A4. */

extern unsigned char lbl_802EF4C8[0x18];
extern unsigned char lbl_802EF4E0[0x7D8];
extern unsigned char lbl_80330EAC[0xCC4];

extern void fn_8002AA34(void);
extern void fn_8002AB9C(void);
extern void fn_801A7794(void*, void*, void*);
extern void fn_801A49AC(void*, unsigned char);
extern void fn_80036150(void*);
extern void* fn_800285C0(void*);
extern void fn_801A3B40(void*, void*, void (*callback)(void));
extern void fn_80104480(volatile void*);
extern void fn_801A372C(void);

int fn_801A3668(void) {
    fn_8002AA34();
    return *(int*)lbl_802EF4E0 != 0;
}

int fn_801A36A0(void* arg) {
    fn_801A7794(lbl_80330EAC, *(void**)lbl_802EF4C8, *(void**)(lbl_802EF4C8 + 4));
    fn_801A49AC(lbl_80330EAC, lbl_802EF4C8[0xa]);
    fn_80036150(lbl_80330EAC);
    fn_801A3B40(*(void**)fn_800285C0(lbl_802EF4C8), arg, fn_801A372C);
    return 0;
}

void fn_801A372C(void) {
    register unsigned char* p;
    register int hi;
    unsigned char* q;
    asm {
        lis hi, lbl_80330EAC@ha
        addi p, hi, lbl_80330EAC@l
    }
    fn_80104480(p + 0x484);
    q = *(unsigned char**)(p + 0x560) + 0x1a4;
    fn_80104480(q);
}

int fn_801A376C(void) {
    fn_8002AB9C();
    return *(int*)lbl_802EF4E0 != 0;
}
