/* UNREGISTERED preserved near-miss draft for game/monster_8013B59C.s
   (.text 0x8013B59C-0x8013B69C, 256B, 1 fn), FIED-12C cluster A 2026-12-07.
   NOT registered in configure.py; the .s and its split row are restored.

   Decoded structure (ground truth): constructor - f0 = lbl_80291B1C; nested
   dead-beq f0 = lbl_80291B70; if arr[0xAC] -> f0 = lbl_80295478 + vtbl slot
   0x10 vcall on (obj+0xAC); same for arr[0x84]; triple-nested arr[0x70]
   guards then fn_8013BA08(&out, obj+0x70, &node, &anchor, obj+0x74) with
   anchor = obj+0x74, node = *(obj+0x78); fn_8013F2A4(obj, 0); then
   if ((short)arg1 > 0) OperatorDelete(obj); return obj.

   27 real word diffs (38 raw; lis/addi label pairs and bl targets are
   masked reloc slots), TWO mechanisms:
   (1) ARG-HOME COLOURING SWAP - DOL moves arg0 to r31 via or., r31, r3, r3
   at +0x10 (the or.-record test move) and arg1 to r30 via mr r30, r4 at
   +0x18; trial emits mr r31, r4 first and the or.-record on r30. Every
   address word (stw/addic/addi/lwz at 0x0/0x84/0xAC/0x70/0x78) then differs
   by r31-vs-r30. No lever found: monster_8013E4E4.c carries the identical
   (W*, short) signature and landed byte-exact, so the swap is not
   signature-inherent; the move ORDER (arg1 before the arg0 test-move) is
   what differs and no decl-order/typing spelling was burned on it.
   (2) STACK-SLOT MIRROR - DOL passes &out at r1+0x8, &node at r1+0xc,
   &anchor at r1+0x10; trial mirrors (out 0x10, anchor 0xc, node 8). The
   row-659 slot law (first-written class member takes r1+0x8 upward, within
   a class offsets ascend in reverse declaration order) predicts the DOL
   layout from declaration order (anchor, node, out); untested.
   Both mechanisms must fall together for the unit to land. */
extern void OperatorDelete(void* arg0);
extern void fn_8013F2A4(void* arg0, int arg1);
extern void fn_8013BA08(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4);

extern unsigned char lbl_80291B1C[];
extern unsigned char lbl_80291B70[];
extern unsigned char lbl_80295478[];

typedef void (*TMethod0)(void*);

typedef struct W {
    void* f0;
    unsigned char pad1[0x6C];
    unsigned char arr70[4];
    unsigned char pad2[0x10];
    unsigned char arr84[4];
    unsigned char pad3[0x24];
    unsigned char arrAC[4];
} W;

void* fn_8013B59C(W* arg0, short arg1) {
    register void* obj = arg0;
    register TMethod0 method;
    if (arg0 != 0) {
        arg0->f0 = (void*)&lbl_80291B1C;
        if (arg0 != 0) {
            arg0->f0 = (void*)&lbl_80291B70;
            if (arg0->arrAC) {
                *(void**)((char*)arg0 + 0xAC) = &lbl_80295478;
                asm {
                    lwz r12, 0xAC(obj)
                    lwz method, 0x10(r12)
                }
                method((char*)arg0 + 0xAC);
            }
            if (arg0->arr84) {
                *(void**)((char*)arg0 + 0x84) = &lbl_80295478;
                asm {
                    lwz r12, 0x84(obj)
                    lwz method, 0x10(r12)
                }
                method((char*)arg0 + 0x84);
            }
            if (arg0->arr70) {
                if (arg0->arr70) {
                    if (arg0->arr70) {
                        void* out;
                        void* anchor = (char*)arg0 + 0x74;
                        void* node = *(void**)((char*)arg0 + 0x78);
                        fn_8013BA08(&out, (char*)arg0 + 0x70, &node, &anchor, (char*)arg0 + 0x74);
                    }
                }
            }
            fn_8013F2A4(arg0, 0);
        }
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}