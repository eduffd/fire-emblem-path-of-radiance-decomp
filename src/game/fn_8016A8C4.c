/* fn_8016A8C4 (84B, .text 0x8016A8C4-0x8016A918) carved from
   game/monster_8016A8C4.s. Twin of fn_8016A834 (monster_8016A834.s) with the
   stb constant 0x80 instead of 0x81: byte-store 0x80 to BMapMenuState[8],
   FindProcInstance(&lbl_80293D8C) lookup, store arg1 at 0x50(p), ProcJumpToLabel(p, 5),
   return 4. The two global address materializations hoist above the LR save
   (store-burst order = DOL order); arg rides r31 across both calls. */

extern void* FindProcInstance(void*);
extern void ProcJumpToLabel(void*, int);

extern unsigned char lbl_80293D8C[];
extern unsigned char BMapMenuState[0x18];

int fn_8016A8C4(void* arg0, void* arg1) {
    void* p;

    BMapMenuState[8] = 0x80;
    p = FindProcInstance(&lbl_80293D8C);
    *(void**)((char*)p + 0x50) = arg1;
    ProcJumpToLabel(p, 5);
    return 4;
}