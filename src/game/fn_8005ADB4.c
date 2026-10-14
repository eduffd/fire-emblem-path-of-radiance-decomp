typedef struct GettersObj {
    unsigned char pad[0x44];
} GettersObj;

extern void fn_8005C8B4(void);

void fn_8005ADB4(GettersObj* obj) {
    asm {
        lwz r12, 0x44(r3)
        lwz r12, 0x28(r12)
        mtctr r12
        bctrl
    }
    fn_8005C8B4();
}
