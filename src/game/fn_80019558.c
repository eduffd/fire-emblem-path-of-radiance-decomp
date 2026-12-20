/* game/fn_80019558.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80019558; 25 instructions; 0 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern unsigned char lbl_802841DC[];
extern unsigned char lbl_802841F4[];
extern unsigned char lbl_8028420C[];
extern unsigned char lbl_80284224[];
extern unsigned char lbl_8028423C[];
extern unsigned char lbl_802CA2C8[];

asm void fn_80019558(...) {
    nofralloc
    lis r4, lbl_802CA2C8@ha
    lis r3, lbl_802841DC@ha
    addi r4, r4, lbl_802CA2C8@l
    lis r6, lbl_8028423C@ha
    addi r7, r3, lbl_802841DC@l
    lis r5, lbl_80284224@ha
    addi r8, r4, 0x0
    addi r9, r4, 0x78
    addi r10, r4, 0xf0
    addi r11, r4, 0x16c
    lis r4, lbl_8028420C@ha
    lis r3, lbl_802841F4@ha
    stw r7, 0x74(r8)
    addi r6, r6, lbl_8028423C@l
    addi r5, r5, lbl_80284224@l
    addi r4, r4, lbl_8028420C@l
    stw r7, 0x74(r9)
    addi r0, r3, lbl_802841F4@l
    stw r7, 0x74(r10)
    stw r7, 0x74(r11)
    stw r6, 0x74(r8)
    stw r5, 0x74(r9)
    stw r4, 0x74(r10)
    stw r0, 0x74(r11)
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_80019558 = (TInitFunc)fn_80019558;
