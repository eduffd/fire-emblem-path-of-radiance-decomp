/* Two-function band of game/monster_800CD590.s: .text 0x800CF27C-0x800CF3E0. */

typedef struct {
    unsigned char r;
    unsigned char g;
    unsigned char b;
    unsigned char a;
} GXColor;

extern void* lbl_80367884;
extern void* lbl_80368278;

extern void fn_801C6CBC(void*, int, void*, int, int);
extern void* fn_800E56BC(void*);
extern void fn_801C6E60(void*);
extern int fn_80116604(void*);

void fn_800CF2C8(void* arg0, int arg1, int arg2) {
    GXColor color;
    GXColor color2;
    int value = *(int*)((char*)lbl_80368278 + 0x18C);

    color.r = value;
    color.g = value;
    color.b = value;
    color.a = 0xFF;
    color2 = color;
    fn_801C6CBC(&color2, arg1, lbl_80367884, arg2, value);

    if (*(void**)((char*)arg0 + 0x84) != 0) {
        fn_801C6E60(fn_800E56BC(*(void**)((char*)arg0 + 0x84)));
        arg1 = (int)fn_80116604(*(void**)((char*)arg0 + 0x84));
        if (arg1 != 0) {
            if (fn_800E56BC((void*)arg1) != 0) {
                fn_801C6E60(fn_800E56BC((void*)arg1));
            }
        }
    }
    if (*(void**)((char*)arg0 + 0x88) != 0) {
        fn_801C6E60(fn_800E56BC(*(void**)((char*)arg0 + 0x88)));
        arg1 = (int)fn_80116604(*(void**)((char*)arg0 + 0x88));
        if (arg1 != 0) {
            if (fn_800E56BC((void*)arg1) != 0) {
                fn_801C6E60(fn_800E56BC((void*)arg1));
            }
        }
    }
    if (*(void**)((char*)arg0 + 0x8C) != 0) {
        fn_801C6E60(fn_800E56BC(*(void**)((char*)arg0 + 0x8C)));
        arg1 = (int)fn_80116604(*(void**)((char*)arg0 + 0x8C));
        if (arg1 != 0) {
            if (fn_800E56BC((void*)arg1) != 0) {
                fn_801C6E60(fn_800E56BC((void*)arg1));
            }
        }
    }
}
