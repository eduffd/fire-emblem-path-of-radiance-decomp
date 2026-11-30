/* Three-function band of game/debug_800A39F8.s: .text 0x800A3D08-0x800A3DBC. */

extern unsigned char lbl_803123A0[0x1A0];
extern void* memcpy(void* arg0, void* arg1, int arg2);

void* fn_800A3D08(void) {
    if (*(int*)((char*)lbl_803123A0 + 0xa0) != 0) {
        return *(void**)((char*)lbl_803123A0 + 0x50);
    }
    return 0;
}

int fn_800A3D2C(void* arg0) {
    if (*(int*)((char*)lbl_803123A0 + 0xa0) != 0) {
        memcpy(arg0, (char*)lbl_803123A0 + 0x8c, 0x10);
        return 1;
    }
    return 0;
}

int fn_800A3D74(void* arg0) {
    if (*(int*)((char*)lbl_803123A0 + 0xa0) != 0) {
        memcpy(arg0, (char*)lbl_803123A0 + 0x80, 0xc);
        return 1;
    }
    return 0;
}
