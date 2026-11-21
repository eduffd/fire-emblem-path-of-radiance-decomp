/* UNREGISTERED preserved near-miss draft for game/monster_8014E350.s fn_8014E568
   (.text 0x8014E568-0x8014E7F8, 656B), carve-c4 + w17-l2 lanes, dance-home grant
   word 0x8036A810 (placeholder game/data_8036A810.c). NOT registered; the .s and
   its split row are untouched; the claim flip was fully reverted at timebox.

   Eleven shapes total. carve-c4: raw 156 -> 115 -> 107 -> 90 -> 75 -> 68 -> 73.
   w17-l2 (measured levers applied): row-803 register-fnptr asm spelling at the
   vtable site (lwz r12,4(obj); lwz method,0x6c(r12); C call) + direct *src tests
   + volatile copy read + byte-variable loop tests -> 73 -> 13 -> 5 MASKED diffs
   (o2dol: "5 word diffs", 656B exact size, whole copy loop exact).

   Remaining residue, exactly two sites (5 words):
   1. Entry param copies emit mr r27,r5 THEN mr r26,r4; DOL emits mr r26,r4
      first. Tried: [a1,a2]/[a2,a1] declaration order, [a1,a2]/[a2,a1] statement
      order — all four give r27-first.
   2. i-computation temps: DOL lbz r3,0x3a(r5) + mulli r4,r0; trial lbz r5
      (load-into-base reuse) + mulli r3. Tried: direct arg2 read, separate byte
      temp t (regressed: shifted r31 coloring). Hypothesis: the temp allocation
      is downstream of the param-spill order (row 1459 cascade); fix site 1
      first and re-check site 2.

   The full shape-11 source follows. */
*/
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
    register void* obj;
    register float (*method)(void*);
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
        asm {
            lwz r12, 4(obj);
            lwz method, 0x6c(r12);
        }
        fn_80009D74((float)*(short*)((char*)a1 + 0x30),
                    (float)*(short*)((char*)a1 + 0x32),
                    method(obj) - lbl_8036A800,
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
                    a2[0] = *(volatile u8*)src;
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
