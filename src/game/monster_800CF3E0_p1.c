/*
  Conversion of game/monster_800CF3E0.s (.text 0x800CF3E0-0x800D3590, 8 fns, 16816B).
  Monster-side battle unit: popup gating and release (fn_800CF500, fn_800CF588).
*/

typedef unsigned char u8;

extern void fn_800E7AD4(void* arg0, void* arg1, void* arg2, int arg3, int arg4);
extern int fn_80110220(void* arg0);
extern void fn_800E7B80(void* arg0);

void fn_800CF500(void* mon, void* arg1, void* arg2) {
    if (*(u8*)((char*)mon + 0x196) != 0) {
        if (arg2 == 0) {
            fn_800E7AD4(*(void**)((char*)mon + 4), arg1, *(void**)((char*)mon + 0x174),
                        *(u8*)((char*)mon + 0x178), *(u8*)((char*)mon + 0x178));
        } else {
            if ((fn_80110220(arg2) & 0xFF) == 0) {
                fn_800E7AD4(*(void**)((char*)mon + 4), arg1, *(void**)((char*)mon + 0x174),
                            *(u8*)((char*)mon + 0x178), *(u8*)((char*)mon + 0x178));
            }
        }
    }
}

void fn_800CF588(void* mon) {
    if (*(u8*)((char*)mon + 0x196) != 0) {
        fn_800E7B80(*(void**)((char*)mon + 4));
    }
}
