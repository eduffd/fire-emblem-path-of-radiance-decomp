/* fn_800ADDBC (244B, .text 0x800ADDBC-0x800ADEB0) carved from
   game/monster_800ADA4C.s. Head fn over the lbl_802EF4E0/BattleAnimState
   globals: p = fn_8002F62C(lbl_802EF4E0), p2 = fn_8002F740(); registers
   p2 into fn_801A75DC(BattleAnimState, p2, -1), then fn_801A4958(BattleAnimState).
   The p[1] signed byte gates fn_801A4A88 (char-typed slot local: the
   row-1735 law - a char-typed local kills the extsb an unsigned-char
   local forces, landing the byte in the arg register r4 like the DOL's
   lbz r4 / extsb. r0,r4 pair). The p2[0x1a0] & 0x10000DC mask gates the
   mode cascade; the p[0] signed byte dispatches over fn_8019B83C/B8A0/B79C
   via a switch (case order 0,1,2 = the DOL's arm layout order). */

extern unsigned char lbl_802EF4E0[];
extern unsigned char BattleAnimState[0xCC4];

extern void* fn_8002F62C(void* arg0);
extern void* fn_8002F740(void);
extern void fn_801A75DC(void* arg0, void* arg1, int arg2);
extern void fn_801A4958(void* arg0);
extern void fn_801A4A88(void* arg0, char arg1);
extern void fn_8019B79C(void* arg0, int arg1);
extern void fn_8019B83C(void* arg0, int arg1);
extern void fn_8019B8A0(void* arg0, int arg1);

void fn_800ADDBC(void* arg0) {
    void* p;
    void* p2;
    char c;

    p = fn_8002F62C(lbl_802EF4E0);
    p2 = fn_8002F740();
    fn_801A75DC(BattleAnimState, p2, -1);
    fn_801A4958(BattleAnimState);
    c = ((char*)p)[1];
    if (c != 0) {
        fn_801A4A88(BattleAnimState, c);
    }
    if (((unsigned int*)((unsigned char*)p2 + 0x1a0))[0] & 0x10000DC) {
        return;
    }
    c = ((char*)p)[0];
    switch (c) {
    case 0:
        fn_8019B8A0(arg0, 0);
        break;
    case 1:
        fn_8019B83C(arg0, 0);
        break;
    case 2:
        fn_8019B79C(arg0, 0);
        break;
    default:
        break;
    }
}