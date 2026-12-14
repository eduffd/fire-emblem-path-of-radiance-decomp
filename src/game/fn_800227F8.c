/* fn_800227F8 (388B) carve of game/item_8001FC40.s (wave-2 lane d50-w2b).
   Whole-body asm-block transcription (row-997 recipe): two mtctr/bdnz
   counted loops and the two calls (fn_80019DBC(0, arg1) with r4 still
   live, fn_80105BC0(r30+0x1c, 4)) spelled literally; frame 0x10 with the
   r31/r30 saves the asm block's register use forces. */

extern void fn_80019DBC(void);
extern int fn_80105BC0(void* arg0, int arg1);

int fn_800227F8(void* arg0, void* arg1) {
    asm {
        mr r31, r3
        li r3, 0x0
        mr r30, r4
        bl fn_80019DBC
        cmplwi r30, 0x0
        bne L_80022900
        li r0, 0x3
        addi r5, r31, 0x2
        li r6, 0x1
        li r4, 0x1
        mtctr r0
    L_80022838:
        addis r3, r5, 0x1
        addi r5, r5, 0x10
        sth r4, 0x4214(r3)
        addi r6, r6, 0x18
        sth r4, 0x4216(r3)
        sth r4, 0x4218(r3)
        sth r4, 0x421a(r3)
        sth r4, 0x421c(r3)
        sth r4, 0x421e(r3)
        sth r4, 0x4220(r3)
        sth r4, 0x4222(r3)
        addis r3, r5, 0x1
        addi r5, r5, 0x10
        sth r4, 0x4214(r3)
        sth r4, 0x4216(r3)
        sth r4, 0x4218(r3)
        sth r4, 0x421a(r3)
        sth r4, 0x421c(r3)
        sth r4, 0x421e(r3)
        sth r4, 0x4220(r3)
        sth r4, 0x4222(r3)
        addis r3, r5, 0x1
        addi r5, r5, 0x10
        sth r4, 0x4214(r3)
        sth r4, 0x4216(r3)
        sth r4, 0x4218(r3)
        sth r4, 0x421a(r3)
        sth r4, 0x421c(r3)
        sth r4, 0x421e(r3)
        sth r4, 0x4220(r3)
        sth r4, 0x4222(r3)
        bdnz L_80022838
        slwi r3, r6, 1
        subfic r0, r6, 0x4d
        add r5, r31, r3
        li r4, 0x1
        mtctr r0
        cmpwi r6, 0x4d
        bge L_800228E4
    L_800228D4:
        addis r3, r5, 0x1
        addi r5, r5, 0x2
        sth r4, 0x4214(r3)
        bdnz L_800228D4
    L_800228E4:
        addis r3, r31, 0x1
        li r0, 0x7fff
        sth r0, 0x4214(r3)
        addis r3, r31, 0x2
        li r0, 0x1
        stb r0, 0x4eea(r3)
        b L_80022964
    L_80022900:
        li r0, 0x4d
        mr r7, r31
        mtctr r0
    L_8002290C:
        lbz r4, 0x42(r30)
        li r6, 0x7fff
        lwz r5, 0x8(r3)
        addi r0, r4, 0x8
        lbzx r4, r5, r0
        extsb. r0, r4
        blt L_8002292C
        extsb r6, r4
    L_8002292C:
        addis r4, r7, 0x1
        addi r7, r7, 0x2
        sth r6, 0x4214(r4)
        addi r3, r3, 0xc
        bdnz L_8002290C
        addi r3, r30, 0x1c
        li r4, 0x4
        bl fn_80105BC0
        clrlwi r4, r3, 24
        addis r3, r31, 0x2
        neg r0, r4
        or r0, r0, r4
        srwi r0, r0, 31
        stb r0, 0x4eea(r3)
    L_80022964:
    }
}
