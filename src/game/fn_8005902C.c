extern void* fn_8000CAA0();
extern char lbl_80285B34[];

void fn_8005902C(void* arg0, short arg1) {
    void* result;

    result = fn_8000CAA0(lbl_80285B34, arg0);
    *(unsigned short*)((char*)result + 0x32) = arg1;
}
