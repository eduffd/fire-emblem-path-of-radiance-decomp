extern unsigned char lbl_80330708[0x578];

extern void fn_801998B0(void* arg);
extern void fn_80199818(void* arg);

void fn_80005D88(void) {
    void* ptr = lbl_80330708 + 0x9c;
    fn_801998B0(ptr);
    fn_80199818(ptr);
}
