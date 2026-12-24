/* fn_80191C7C (128B, .text 0x80191C7C-0x80191CFC) carved from
   game/monster_801912C0.s. Byte-identical twin of fn_80191938 (same DOL
   instruction stream modulo addresses): buf-init clone family shape -
   fn_8013BC10(0,0) + sth 0x178@0x8 + sth 0x3C@0xA + stb 1@0x24 +
   BuildMenuItems(buf, self, 0), then (self->0x68)->0x4C loaded before the
   FindWorkValue(self, -0x1000, 0) call and cmplwi-guarded into
   SetObjectText(res, p). */

extern void* fn_8013BC10(const char*, const char*);
extern void BuildMenuItems(void*, void*, int);
extern unsigned int FindWorkValue(void* arg0, int arg1, int arg2);
extern void SetObjectText(unsigned int, void*);

void fn_80191C7C(void* self) {
    char* buf;
    void* p;
    unsigned int res;

    buf = (char*)fn_8013BC10(0, 0);
    *(short*)(buf + 0x8) = 0x178;
    *(short*)(buf + 0xA) = 0x3C;
    *(char*)(buf + 0x24) = 1;
    BuildMenuItems(buf, self, 0);
    p = *(void**)((char*)*(void**)((char*)self + 0x68) + 0x4C);
    res = FindWorkValue(self, -0x1000, 0);
    if (res != 0) {
        SetObjectText(res, p);
    }
}