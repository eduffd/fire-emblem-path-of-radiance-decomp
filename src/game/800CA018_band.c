/* fn_800CA018 of game/monster_800C9BC4.s: .text 0x800CA018-0x800CA18C. */

extern int fprintf(void* arg0, const char* arg1, ...);
extern void fn_8022CF78(void);
extern void* HeapAlloc(int arg0);
extern void OperatorDelete(void* arg0);
extern char __files[];
extern char lbl_80270350[];

void fn_800CA018(void* arg0, unsigned int arg1) {
    char* end;
    char* s;
    char* d;
    void* old;
    void* newp;

    if (arg1 > *(unsigned int*)arg0) {
        if (arg1 > 0x3FFFFFFFu) {
            fprintf((char*)__files + 0xa0, lbl_80270350 + 0x153, __files);
            fn_8022CF78();
        }
        old = *(void**)((char*)arg0 + 8);
        newp = HeapAlloc(arg1 * 4);
        if (newp == 0) {
            fprintf((char*)__files + 0xa0, lbl_80270350 + 0x7c, __files);
            fn_8022CF78();
        }
        *(void**)((char*)arg0 + 8) = newp;
        if (old != 0) {
            s = (char*)old;
            d = *(char**)((char*)arg0 + 8);
            end = s + (*(unsigned int*)((char*)arg0 + 4) * 4);
            while (s < end) {
                *(unsigned int*)d = *(unsigned int*)s;
                s += 4;
                d += 4;
            }
            OperatorDelete(old);
        }
        *(unsigned int*)arg0 = arg1;
    }
}
