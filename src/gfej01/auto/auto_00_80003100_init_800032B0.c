extern void __init_registers(...);
extern void __init_data(...);
extern unsigned char _SDA2_BASE_;
extern unsigned char _SDA_BASE_;
extern void __flush_cache(...);
extern unsigned char _bss_init_info;
extern unsigned char _rom_copy_info;
extern unsigned char _stack_addr;
extern void memcpy(...);
extern void memset(...);

__declspec(section ".init") asm void __init_registers(...) {
    nofralloc
    li r0, 0x0
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    li r11, 0x0
    li r12, 0x0
    li r14, 0x0
    li r15, 0x0
    li r16, 0x0
    li r17, 0x0
    li r18, 0x0
    li r19, 0x0
    li r20, 0x0
    li r21, 0x0
    li r22, 0x0
    li r23, 0x0
    li r24, 0x0
    li r25, 0x0
    li r26, 0x0
    li r27, 0x0
    li r28, 0x0
    li r29, 0x0
    li r30, 0x0
    li r31, 0x0
    lis r1, _stack_addr@h
    ori r1, r1, _stack_addr@l
    lis r2, _SDA2_BASE_@h
    ori r2, r2, _SDA2_BASE_@l
    lis r13, _SDA_BASE_@h
    ori r13, r13, _SDA_BASE_@l
    blr
}

__declspec(section ".init") asm void __init_data(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    stw r29, 0xc(r1)
    lis r3, _rom_copy_info@ha
    addi r0, r3, _rom_copy_info@l
    mr r29, r0
    b L_80003368
    L_80003368:
    b L_8000336C
    L_8000336C:
    lwz r30, 0x8(r29)
    cmplwi r30, 0x0
    beq L_800033AC
    lwz r4, 0x0(r29)
    lwz r31, 0x4(r29)
    beq L_800033A4
    cmplw r31, r4
    beq L_800033A4
    mr r3, r31
    mr r5, r30
    bl memcpy
    mr r3, r31
    mr r4, r30
    bl __flush_cache
    L_800033A4:
    addi r29, r29, 0xc
    b L_8000336C
    L_800033AC:
    lis r3, _bss_init_info@ha
    addi r0, r3, _bss_init_info@l
    mr r29, r0
    b L_800033BC
    L_800033BC:
    b L_800033C0
    L_800033C0:
    lwz r5, 0x4(r29)
    cmplwi r5, 0x0
    beq L_800033E4
    lwz r3, 0x0(r29)
    beq L_800033DC
    li r4, 0x0
    bl memset
    L_800033DC:
    addi r29, r29, 0x8
    b L_800033C0
    L_800033E4:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    lwz r29, 0xc(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}
