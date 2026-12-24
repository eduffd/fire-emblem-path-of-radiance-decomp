/* fn_801D3C88 of game/fn_801D3BD0.s: .text 0x801D3C88-0x801D3D3C.
   Split from the wave-11 preserved near-miss TU (src/game/monster_801D3BD0_band.c). */

extern char lbl_8027E258[0x50];
extern int lbl_803682E4;

extern void* HeapAllocWrapper(int, void*, int);
extern void fn_8006EEFC(void*, void*);
extern void fn_80162054(void);
extern void fn_80145828(void);
extern int fn_80059208(void (*)(void*), void*);
extern void fn_8008A290(int, int);
extern void fn_801D8E80(void*);

void fn_801D3C88(void* arg0)
{
    char* obj;

    obj = HeapAllocWrapper(0x544, lbl_8027E258 + 0x27B, 0);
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
