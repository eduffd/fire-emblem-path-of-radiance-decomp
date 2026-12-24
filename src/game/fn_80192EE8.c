/* fn_80192EE8 (136B, .text 0x80192EE8-0x80192F70) carved from
   game/monster_801912C0.s. Buf-init clone family member: identical to
   fn_80191938/fn_80191C7C except fn_8013BC10 takes the two rodata
   strings lbl_80279DF0+0x4EE / lbl_80279DF0+0x4F6 instead of (0, 0).
   Same sth 0x178@0x8 + sth 0x3C@0xA + stb 1@0x24 + BuildMenuItems tail,
   same pre-call (self->0x68)->0x4C load and cmplwi guard into
   SetObjectText. */

extern void* fn_8013BC10(const char*, const char*);
extern void BuildMenuItems(void*, void*, int);
extern unsigned int FindWorkValue(void* arg0, int arg1, int arg2);
extern void SetObjectText(unsigned int, void*);

extern unsigned char lbl_80279DF0[];

void fn_80192EE8(void* self) {
    char* buf;
    void* p;
    unsigned int res;

    buf = (char*)fn_8013BC10((char*)(lbl_80279DF0 + 0x4EE),
                             (char*)(lbl_80279DF0 + 0x4F6));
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