/* Single-function band of game/monster_800BE968.s: .text 0x800C14D0-0x800C15A8. */

extern void* lbl_80320030[];
extern int lbl_8036785C;

extern void fn_800062EC(void*, void*, int);
extern void fn_800C1BDC(void);
extern void DCFlushRange(void*, unsigned int);

void fn_800C14D0(void* arg0) {
    int v;
    int idx;
    void* src;
    void* dst;
    int i;

    *(int*)((char*)arg0 + 0x60) = 0;
    i = 1;
    do {
        v = lbl_8036785C;
        idx = v + i;
        src = lbl_80320030[v];
        dst = lbl_80320030[idx % 3];
        fn_800062EC(dst, src, 0x2000);
        DCFlushRange(dst, 0x2000);
        i++;
    } while (i < 3);
    fn_800C1BDC();
    lbl_8036785C = lbl_8036785C + 1;
    lbl_8036785C = lbl_8036785C % 3;
}
