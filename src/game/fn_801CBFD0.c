/* fn_801CBFD0 (96B, .text 0x801CBFD0-0x801CC030) carved from
   game/monster_801CB280.s (FIED-21 Wave 1, lane fied21-w5). Guarded
   release chain, natural C, first-spelling EXACT: the arg0 guard is the
   mr./beq record form, the field-8 release reloads the field per the DOL,
   and the short-arg1 test is the extsh./ble pair; the epilogue interleaves
   mr r3, r30 (the return is arg0). fn_801CCEA8 (44B) stays asm: its DOL
   keeps arg0 in r3 across both lha loads and the pointer load last, while
   mwcc 2.7 copies arg0 to r5 in all three measured spellings (inline args,
   short locals, all locals) - see the DECISIONS park row. */

extern void fn_801CC030(void* arg0);
extern void OperatorDelete(void* arg0);

void* fn_801CBFD0(void* arg0, short arg1) {
    if (arg0 != 0) {
        fn_801CC030(arg0);
        if (*(void**)((char*)arg0 + 8) != 0) {
            OperatorDelete(*(void**)((char*)arg0 + 8));
        }
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}

