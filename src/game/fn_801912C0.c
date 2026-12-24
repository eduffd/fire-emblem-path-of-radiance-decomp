/* fn_801912C0 (180B, .text 0x801912C0-0x80191374) carved from
   game/monster_801912C0.s. Head clone of the 4-fn family (fn_80191374 /
   fn_80191428 / fn_801914DC differ only in the two struct offsets:
   self->0x50/0x4C for the MoveWorkValueToEnd arg and (self->0x68)->0x3C/0x34/
   0x2C/0x24 for the fn_8011D79C arg). Shape: FindWorkValue(self, -0x1000,
   0) buffer into MoveWorkValueToEnd(self, buf); then the lbl_80367110 flag
   test (0x10 set and 0x20 clear -> v = 1, tested as (unsigned char)v
   per the row-22-family clrlwi. law) gates the lbl_80367240 field test
   (f4 & (f8 ^ f4)) & 0x60, which gates the four-call main block. */

extern unsigned int FindWorkValue(void* arg0, int arg1, int arg2);
extern void MoveWorkValueToEnd(void* arg0, void* arg1);
extern void fn_8011D79C(void*);
extern void StartSoundEffect(void*, int);
extern void ProcClearCallback(void*);

extern int lbl_80367110;
extern void* lbl_80367240;
extern unsigned char lbl_80279DF0[];

void fn_801912C0(void* self) {
    int flags;
    unsigned char v;
    void* g;
    int f4;
    int f8;

    MoveWorkValueToEnd(self, (void*)FindWorkValue(self, -0x1000, 0));
    flags = lbl_80367110;
    v = 0;
    if ((flags & 0x10) != 0 && (flags & 0x20) == 0) {
        v = 1;
    }
    if (v) {
        return;
    }
    g = lbl_80367240;
    f4 = *(int*)((char*)g + 4);
    f8 = *(int*)((char*)g + 8);
    if ((f4 & (f8 ^ f4)) & 0x300) {
        MoveWorkValueToEnd(self, *(void**)((char*)self + 0x50));
        fn_8011D79C(*(void**)((char*)*(void**)((char*)self + 0x68) + 0x3C));
        StartSoundEffect((char*)lbl_80279DF0 + 0x4AC, 0x64);
        ProcClearCallback(self);
    }
}