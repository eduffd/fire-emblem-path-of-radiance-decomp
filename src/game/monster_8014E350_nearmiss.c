/* UNREGISTERED preserved near-miss draft for game/monster_8014E350.s fn_8014E568
   (.text 0x8014E568-0x8014E7F8, 656B), carve-c4 lane, dance-home grant word
   0x8036A810 (placeholder game/data_8036A810.c). NOT registered; the .s and its
   split row are untouched; the claim flip was fully reverted at timebox.

   Seven shapes, raw diff strictly decreasing 156 -> 115 -> 107 -> 90 -> 75 -> 68 -> 73
   (the last uptick is a 1-word loop shift, real residue smaller). Landed exactly:
   splits flip, grant transfer, the three (float)(short) dances (all land on the
   granted word), the switch cascade (mwcc switch spelling, cases 0,1,2,4 in
   ascending body order, test cascade cmpwi 2/bge, cmpwi 0/bge, cmpwi 4), the
   fn_80007290 arg homes (r30/r29/r28), in-place slwi r31, r31 index reuse, the
   copy loop (while-form with initial jump to bottom test, lbzu via *++src,
   common src++), and the shared fn_80007124 join call.

   Remaining residue, four real sites (all others are masked reloc slots):

   1. Entry param copies emit mr r27,r5 THEN mr r26,r4; the DOL emits mr r26,r4
      first. Order did not follow declaration order ([a2,a1] and [a1,a2] both
      gave r27-first).
   2. The i computation temps: DOL lbz r3, 0x3a(r5) + mulli r4; trial reuses the
      dead param home r5 for the byte (lbz r5) and r3 for the product. Reading
      arg2 directly instead of the copied local did not change it.
   3. The virtual call: DOL chains lwz r12,4(r3); lwz r12,0x6c(r12) (vtbl in
      r12); trial loads the vtbl into r4 (the dead arg1 home) then the method
      into r12. Same mechanism class as fn_801B9818_nearmiss.c: mwcc C-mode
      indirect calls do not chain the vtbl load in r12; retry with an asm-block
      call spelling (obj is already in r3 at that point) or accept the C++ shape.
   4. Copy-loop temps: DOL end=r4, loop byte=r5; trial end=r5, byte=r4 (swapped),
      and the trial CSEs the copy's src[0] load with the test byte (stb r4) where
      the DOL re-loads (lbz r0, 0(r3); stb r0). Spelling the tests directly on
      *src without a byte variable is the untried lever.

   The full shape-7 source follows (its raw diff was 68 with the old for-loop;
   shape 8's while-loop form below is structurally closer). */
typedef unsigned char u8;
typedef unsigned short u16;

extern char lbl_80277238[];
extern char lbl_80330C80[];
extern char** lbl_80367B70;
extern int lbl_80367B74;
extern int lbl_80367B78;
extern int lbl_80367B7C;
extern float lbl_8036A800;
extern float lbl_8036A804;
extern float lbl_8036A808;

extern void fn_8000A258(void);
extern void fn_80009D74(float, float, float, float);
extern void fn_8000A174(int, int);
extern void fn_8000A248(void);
extern void fn_80007898(int);
extern void fn_80007858(float, float);
extern int fn_80007124(char*);
extern void fn_8000727C(int, float);
extern void fn_80007290(int, int, int, int);
extern void fn_80007884(void);
extern char* fn_8000E0E4(char*);

void fn_8014E568(void* arg0, void* arg1, void* arg2) {
    register char* a1;
    register char* a2;
    int i;
    register int c0;
    register int c1;
    register int c2;
    void* obj;
    char* src;
    char* end;
    u8 b;
    int t;
    int sel;

    a1 = (char*)arg1;
    a2 = (char*)arg2;
    i = lbl_80367B7C * 0x18 + *(u8*)((char*)arg2 + 0x3A);
    if (i < lbl_80367B78) {
        fn_8000A258();
        obj = *(void**)((char*)a1 + 0x3C);
        fn_80009D74((float)*(short*)((char*)a1 + 0x30),
                    (float)*(short*)((char*)a1 + 0x32),
                    (*(float (**)(void*))(*(int*)((char*)obj + 4) + 0x6C))(obj) - lbl_8036A800,
                    lbl_8036A804);
        fn_8000A174(0, 0x13);
        fn_8000A248();
        t = *(u8*)((char*)lbl_80367B74 + i);
        switch (t) {
        case 0:
            c0 = 0x00; c1 = 0x00; c2 = 0x00;
            break;
        case 1:
            c0 = 0xFF; c1 = 0xFF; c2 = 0xFF;
            break;
        case 2:
            c0 = 0xFF; c1 = 0x00; c2 = 0xFF;
            break;
        case 4:
            c0 = 0xFF; c1 = 0x00; c2 = 0x00;
            break;
        }
        fn_80007898(5);
        fn_80007858((float)*(short*)((char*)a2 + 0x30),
                    (float)*(short*)((char*)a2 + 0x32));
        fn_8000727C(fn_80007124(lbl_80367B70[i]), lbl_8036A808);
        fn_80007290(c0, c1, c2, 0xFF);
        fn_80007884();
        fn_80007898(5);
        fn_80007858((float)(*(short*)((char*)a2 + 0x30) + 0xB0),
                    (float)*(short*)((char*)a2 + 0x32));
        src = lbl_80367B70[i];
        if (src == 0) {
            src = lbl_80277238 + 0x85;
        } else {
            a2 = lbl_80330C80;
            src = fn_8000E0E4(src);
            end = lbl_80330C80 + 0x46;
            while ((signed char)(b = *(u8*)src) != 0) {
                if ((signed char)b != 0x0A && b >= 0x80) {
                    a2[0] = *(u8*)src;
                    a2[1] = *++src;
                    a2 += 2;
                    if (a2 >= end) {
                        break;
                    }
                }
                src++;
            }
            *a2 = 0;
            src = lbl_80330C80;
        }
        sel = fn_80007124(src);
        fn_8000727C(sel, lbl_8036A808);
        fn_80007290(c0, c1, c2, 0xFF);
        fn_80007884();
    }
}
