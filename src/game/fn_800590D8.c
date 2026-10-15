extern void* fn_8000CAA0();
extern char lbl_80285B08[];

void fn_800590D8(void* arg0, void* arg1, void* arg2, int arg3) {
    void* result;

    result = fn_8000CAA0(lbl_80285B08, arg3);
    *(void**)((char*)result + 0x30) = arg0;
    *(void**)((char*)result + 0x34) = arg1;
    *(void**)((char*)result + 0x38) = arg2;
}
