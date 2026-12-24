void fn_8001C76C(void);
void DestroyItemFlags(void);
void fn_8022C260(void* arg0, void (*arg1)(void), void (*arg2)(void), int arg3, int arg4);

void* fn_80016F78(void* obj) {
    *(int*)((char*)obj + 0x1a0) = 0;
    fn_8022C260((char*)obj + 0x1cc, fn_8001C76C, DestroyItemFlags, 8, 4);
    fn_8022C260((char*)obj + 0x1ec, fn_8001C76C, DestroyItemFlags, 8, 4);
    *(unsigned short*)((char*)obj + 0x228) = 0;
    *(unsigned short*)((char*)obj + 0x22a) = 0;
    *(unsigned short*)((char*)obj + 0x22c) = 0;
    *(unsigned short*)((char*)obj + 0x22e) = 0;
    *(unsigned short*)((char*)obj + 0x230) = 0;
    *(unsigned short*)((char*)obj + 0x232) = 0;
    *(unsigned char*)((char*)obj + 0x234) = 0;
    *(unsigned char*)((char*)obj + 0x235) = 0;
    return obj;
}
