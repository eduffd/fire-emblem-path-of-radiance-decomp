/* Partial carve of game/monster_801F20F0.s: fn_801F20F0 (0x801F20F0-0x801F230C)
   and fn_801F2DB4 (0x801F2DB4-0x801F2E08). fn_801F230C and fn_801F2E08 stay in asm. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef int s32;

extern char lbl_8027F730[];
extern char lbl_8027F868[];
extern char lbl_8029AF78[];
extern void* CreateProcChild(void* arg0, void* arg1);
extern void* HeapAllocWrapper(int arg0, char* arg1, int arg2);

extern char* strcpy(char* dst, const char* src);
extern char* strcat(char* dst, const char* src);
extern void fn_80147188(int arg);
extern char* ResolveMessageText(char* arg);
extern void fn_8006EEFC(void* arg0, void* arg1);

void fn_801F2DB4(void* arg0) {
    void* p;
    void* obj;

    p = CreateProcChild(lbl_8029AF78, arg0);
    obj = HeapAllocWrapper(0xe8, lbl_8027F868 + 0x11bc, 0);
    *(void**)((char*)p + 0x30) = obj;
}
