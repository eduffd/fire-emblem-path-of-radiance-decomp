/* fn_80191938 (128B, .text 0x80191938-0x801919B8) carved from
   game/monster_801912C0.s. Buf-init clone family (fn_80191C7C is the
   byte-identical twin, fn_80192EE8 differs only in the fn_8013BC10
   args): fn_8013BC10(0,0) buffer gets sth 0x178@0x8, sth 0x3C@0xA,
   stb 1@0x24, then BuildMenuItems(buf, self, 0); the tail loads
   (self->0x68)->0x4C BEFORE the FindWorkValue(self, -0x1000, 0) call and
   guards it with cmplwi (unsigned return per the row-969-family lesson),
   passing the result + the loaded field to SetObjectText. */

extern void* fn_8013BC10(const char*, const char*);
extern void BuildMenuItems(void*, void*, int);
extern unsigned int FindWorkValue(void* arg0, int arg1, int arg2);
extern void SetObjectText(unsigned int, void*);

void fn_80191938(void* self) {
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