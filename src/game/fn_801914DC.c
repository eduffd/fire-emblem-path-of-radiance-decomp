/* fn_801914DC (180B, .text 0x801914DC-0x80191590) carved from
   game/monster_801912C0.s. Head clone #4 of the 4-fn family: identical
   to fn_801912C0 except the MoveWorkValueToEnd arg reads self->0x4C (the other
   three read 0x50) and the fn_8011D79C arg reads (self->0x68)->0x24. */

extern unsigned int FindWorkValue(void* arg0, int arg1, int arg2);
extern void MoveWorkValueToEnd(void* arg0, void* arg1);
extern void fn_8011D79C(void*);
extern void StartSoundEffect(void*, int);
extern void ProcClearCallback(void*);

extern int lbl_80367110;
extern void* lbl_80367240;
extern unsigned char lbl_80279DF0[];

void fn_801914DC(void* self) {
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
        MoveWorkValueToEnd(self, *(void**)((char*)self + 0x4C));
        fn_8011D79C(*(void**)((char*)*(void**)((char*)self + 0x68) + 0x24));
        StartSoundEffect((char*)lbl_80279DF0 + 0x4AC, 0x64);
        ProcClearCallback(self);
    }
}