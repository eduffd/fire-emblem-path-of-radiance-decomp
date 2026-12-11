/* fn_80136FDC (72B, .text 0x80136FDC-0x80137024) carved from
   game/monster_80136F2C.s. Virtual call through vtbl slot 4 (0x10) on the
   object at offset 0, then fn_8008B464(obj->0x3C, 0, 0). The vcall uses the
   atomic asm-block recipe landed in game/monster_8013FC68_bandC.c
   (fn_80142714: register-local method, lwz r12 chain off r3, then the
   indirect call), which keeps the DOL's mtctr/bctrl shape; obj stays live
   across the call in r31 as the DOL's mr r31,r3 keeps it. */

typedef void (*TVirt0)(void*);

extern void fn_8008B464(void* arg0, int arg1, int arg2);

void fn_80136FDC(void* obj) {
    register TVirt0 method;

    asm {
        lwz r12, 0x0(r3)
        lwz method, 0x10(r12)
    }
    method(obj);
    fn_8008B464(*(void**)((char*)obj + 0x3C), 0, 0);
}