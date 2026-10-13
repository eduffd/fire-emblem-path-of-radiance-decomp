#include <dolphin/types.h>

typedef struct THPWork {
    u8 _00[0xc];
    u32 f0c;
    u32 f10;
    u8 _14[0x24 - 0x14];
    u32 f24[5];
    u8 _38[0xf0 - 0x38];
    u8 fF0;
    u8 fF1;
    u8 fF2;
    u8 fF3;
} THPWork;

typedef struct {
    u8 _00[0x48];
    u32 f48;
    u8 _4c[0xbc - 0x4c];
} TBC;

extern TBC lbl_8035B838[];
extern void fn_8025CA80(THPWork* work);

void fn_8025C9E0(THPWork* work, u8 val)
{
    u32* p;
    u32 next;

    if (work->fF0 != 0) {
        fn_8025CA80(work);
        work->f24[0] |= 0x20;
    }
    work->fF1 = 0;
    next = lbl_8035B838[val & 0xFF].f48;
    work->f0c = next;
    if (next != 0) {
        *(u32*)(work->f0c + 0x10) = (u32)work;
    }
    work->f10 = 0;
    lbl_8035B838[val & 0xFF].f48 = (u32)work;
    work->fF2 = 0;
    work->fF0 = 1;
    work->fF3 = val;
}
