/* Band of game/fn_801D3BD0.s: .text 0x801D3BD0-0x801D3D3C.
   UNREGISTERED park (wave 11 lane w11-m801d2fdc): fn_801D3C88 below is
   first-draft masked-exact (o2dol reloc-only diffs); fn_801D3BD0 matches all
   DOL register homes but keeps 2 schedule diffs (see DECISIONS wave-11 row).
   Wave 12: register this TU Matching once fn_801D3BD0's zero-init mr and
   p-init direct addi spellings are found, replacing game/fn_801D3BD0.s. */

extern char lbl_80299C58[0x1C];
extern char lbl_80299A78[0x1E0];
extern char lbl_8027E258[0x50];
extern int lbl_803682E4;

extern void fn_8000BF00(void*);
extern void fn_8006EDA0(void*);
extern void fn_80161F7C(void);
extern void fn_8000C60C(void*);
extern void fn_800C4588(void*);
extern void fn_801457B4(void);
extern void* fn_800C4638(int, void*, int);
extern void fn_8006EEFC(void*, void*);
extern void fn_80162054(void);
extern void fn_80145828(void);
extern int fn_80059208(void (*)(void*), void*);
extern void fn_8008A290(int, int);
extern void fn_801D8E80(void*);

void fn_801D3BD0(void* arg0)
{
    register int zero;
    register int i;
    register char* p;
    register unsigned char* obj;

    obj = *(unsigned char**)((char*)arg0 + 0x30);
    fn_8000BF00(lbl_80299C58);
    p = &lbl_80299A78[0];
    i = 0;
    zero = 0;
    for (; i < 0x28; i++) {
        if (*(void**)(p + 8) != 0) {
            fn_8006EDA0(p + 8);
        }
        *(int*)(p + 8) = zero;
        p += 0xC;
    }
    if (obj[0x5A] != 0) {
        fn_80161F7C();
    }
    if (*(void**)(obj + 0xC) != 0) {
        fn_8000C60C(*(void**)(obj + 0xC));
    }
    if (*(void**)(obj + 8) != 0) {
        fn_8006EDA0(obj + 8);
    }
    fn_800C4588(obj);
    *(void**)((char*)arg0 + 0x30) = 0;
    fn_801457B4();
}

void fn_801D3C88(void* arg0)
{
    char* obj;

    obj = fn_800C4638(0x544, lbl_8027E258 + 0x27B, 0);
    *(char**)((char*)arg0 + 0x30) = obj;
    *(int*)(obj + 0xC) = 0;
    *(int*)(obj + 8) = 0;
    obj[0x5A] = 0;
    obj[0x10] = *(int*)((char*)arg0 + 0x34);
    fn_8006EEFC(obj + 8, lbl_8027E258 + 0x27C);
    lbl_803682E4 = *(int*)(obj + 8);
    fn_80162054();
    obj[0x5A] = 1;
    fn_80145828();
    *(int*)(obj + 0xC) = (int)fn_80059208(fn_801D8E80, arg0);
    fn_8008A290(2, 0xFA);
}
