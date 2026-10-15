extern void* lbl_803671C4;

void fn_80018AAC(void) {
    register void* obj;
    register void (*method)(void*);
    asm {
        lwz obj, lbl_803671C4(r0)
        lwz r12, 0x74(obj)
        lwz method, 0x8(r12)
    }
    method(obj);
}
