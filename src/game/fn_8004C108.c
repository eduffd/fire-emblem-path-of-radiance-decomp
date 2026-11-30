/* fn_8004C108.c - 64B head carve of game/btlanm_8004C108.s (lane C, 8004C108
   batch): registers fn_8004C148 when lbl_803672BC is set. No float pool, no
   dance casts. */

extern unsigned char lbl_803672BC;

void fn_8004C108(void) {
    void fn_80067708(int, int, void *, int);
    void fn_8004C148(void);

    if (lbl_803672BC != 0) {
        fn_80067708(2, 1, fn_8004C148, 0);
    }
}
