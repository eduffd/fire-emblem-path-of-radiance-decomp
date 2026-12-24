/* fn_801B87E8 of game/monster_801B87E8.s: .text 0x801B87E8-0x801B88D4. */

extern char lbl_80330708[];
extern char lbl_80331FB8[];
extern char lbl_80297BA8[];
extern char lbl_8027C5E8[];

extern void* HeapAlloc(int arg0);
extern void fn_801B77E8(void* arg0, void* arg1);
extern void fn_801B794C(void* arg0);
extern int fn_801B7734(void* arg0);
extern void* fn_801B767C(void* arg0);
extern int fn_801E33F4(void* arg0);
extern void* CreateProcChild(void* arg0, void* arg1);
extern void* HeapAllocWrapper(int arg0, void* arg1, int arg2);
void fn_801B87E8(void* arg0) {
    void* ptr;
    void* obj;
    void* slot;

    ptr = HeapAlloc(0x22c);
    fn_801B77E8(ptr, *(void**)((char*)lbl_80330708 + 0x1c));
    fn_801B794C(ptr);
    *(unsigned short*)((char*)lbl_80330708 + 0x72) = (unsigned short)fn_801B7734(ptr);
    *(void**)((char*)lbl_80330708 + 0x1c) = fn_801B767C(ptr);
    if ((*(unsigned char*)((char*)lbl_80330708 + 0x9e) & 1) != 1u) {
        if ((fn_801E33F4(lbl_80331FB8) & 0xFF) != 0) {
            obj = CreateProcChild(lbl_80297BA8, arg0);
            *(void**)((char*)obj + 0x30) = HeapAllocWrapper(0x2c, lbl_8027C5E8 + 0x57, 0);
            *(int*)((char*)obj + 0x34) = 0;
            slot = *(void**)((char*)obj + 0x30);
            *(int*)((char*)slot + 8) = 0;
            *(void**)((char*)slot + 0xc) = ptr;
        }
    }
}
