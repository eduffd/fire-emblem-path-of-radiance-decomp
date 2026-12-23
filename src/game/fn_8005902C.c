extern void* CreateProcChild();
extern char lbl_80285B34[];

void fn_8005902C(void* arg0, short arg1) {
    void* result;

    result = CreateProcChild(lbl_80285B34, arg0);
    *(unsigned short*)((char*)result + 0x32) = arg1;
}
