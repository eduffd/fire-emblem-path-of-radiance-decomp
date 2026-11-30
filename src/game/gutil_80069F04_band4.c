extern void fn_8008B1B0(int, int);

void fn_8006F514(void* arg0) {
    asm {
        lwz r12, 0x4(r3)
        lwz r12, 0x7c(r12)
        mtctr r12
        bctrl
    }
    fn_8008B1B0(0, 0);
}
