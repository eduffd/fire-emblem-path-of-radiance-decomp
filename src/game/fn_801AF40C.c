/* fn_801AF40C (128B, .text 0x801AF40C-0x801AF48C) carved from
   game/monster_801AF1C8.s. Byte-identical twin of fn_801AF148 (only the bl
   offsets differ): obj = fn_8013BC10(0, 0); obj->8 = 0x178, obj->0xa = 0x3c,
   obj->0x24 = 1; BuildMenuItems(obj, self, 0); then the FindWorkValue(self,
   -0x1000, 0) != 0 guard over SetObjectText(res, (self->0x6c)->0x8c). */

extern void* fn_8013BC10(void* arg0, void* arg1);
extern void BuildMenuItems(void* arg0, void* arg1, int arg2);
extern unsigned int FindWorkValue(void* arg0, int arg1, int arg2);
extern void SetObjectText(unsigned int arg0, void* arg1);

void fn_801AF40C(void* arg0) {
    void* obj = fn_8013BC10(0, 0);
    void* target;
    unsigned int res;

    *(short*)((char*)obj + 8) = 0x178;
    *(short*)((char*)obj + 0xa) = 0x3c;
    *(unsigned char*)((char*)obj + 0x24) = 1;
    BuildMenuItems(obj, arg0, 0);
    target = *(void**)((char*)*(void**)((char*)arg0 + 0x6c) + 0x8c);
    res = FindWorkValue(arg0, -0x1000, 0);
    if (res != 0) {
        SetObjectText(res, target);
    }
}