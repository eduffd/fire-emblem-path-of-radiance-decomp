/* NEAR-MISS kit for game/monster_800BBD9C.s (.text 0x800BBD9C-0x800BCADC,
   0xD40, 25 fns). UNWIRED: splits.txt and configure.py still build the .s
   claim. State at stop (2 C variants, FIED-7B lane): 16/25 fns byte-exact,
   9 miss. Mechanisms proven this run (each flipped its fns exact):
     - The fn_80019DD0 result must be held in a local before the second
       argument is set up: the DOL emits mr r4, r3 after the bl (the result
       survives the addi r3, p+0x1bc that builds arg1); a direct
       *(unsigned char*)((char*)fn_80019DD0(arg1) + 0x18) spelling lets mwcc
       fold the lbz onto r3 and drops one move (fn_800BBD9C/fn_800BBE1C).
     - The q[0] == 0 slot-empty tests are UNSIGNED in the DOL (cmplwi);
       *(int*)q == 0 emits cmpwi. Spelled *(unsigned int*)q they match
       (fn_800BBF04/fn_800BBFD0/fn_800BC0A4).
     - fn_80092F9C/fn_80092F38 are declared int here; the DOL masks each
       result (clrlwi r, r, 24) because the callers narrow to u8. Declaring
       them unsigned char elides the mask (fn_800BC684 now exact).
   Remaining misses at stop:
     - fn_800BBE9C: 104B size-exact, 2 register-colour words (the DOL mulls
       the stride into r5 while the proven template and every exact sibling
       use r4); no C spelling found moves the allocator — residue class.
     - fn_800BC11C 228/232, fn_800BC204 148/152, fn_800BC29C 224/228,
       fn_800BC82C 120/124: each 4B short (one missing instruction; the DOL
       tail-merge/block layout differs, e.g. fn_800BC82C keeps the
       fn_80019E04 result in r0 across the p setup).
     - fn_800BC380 120/116: 4B LONG — the DOL's extsb./blt + double-extsb
       shape is shorter than the if/else + (signed char) cast spelling.
     - fn_800BC5FC 140/136: 4B LONG — the u8-local spelling adds one move
       vs the DOL's clrlwi-into-r31 / clrlwi-into-r0 / add chain.
     - fn_800BC588 104/116: 12B short — the DOL computes the q[5] sign bit
       via extrwi r3, r0, 1, 24; neg; or; srwi r3, r0, 31 (a different
       idiom than (v << 24) >> 31).
     - fn_800BC4FC 140B, 6 word diffs: the fail path (li r3, 0) is
       tail-merged AFTER the success path in the DOL; the inline-if spelling
       emits it before.
*/
/* game/monster_800BBD9C.c: .text 0x800BBD9C-0x800BCADC (0xD40, 25 fns). */

extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];

extern void* fn_80019DD0(void*);
extern void fn_80105CEC(char*, int);
extern int HasSkill(void*, int);
extern void fn_80105DAC(void*);
extern int fn_8014D8DC(void*);
extern void* GetItemSlotByIndex(void*, int);
extern void* GetItemSlot(void*, int);
extern signed char fn_80037CCC(void*);
extern signed char fn_80037E00(void*);
extern void fn_800C35C4(void*, void*);
extern void fn_800949A4(void*, signed char);
extern void fn_800947E0(void*);
extern void fn_8001D580(void*);
extern int fn_8001CA2C(void*);
extern void fn_80184C7C(void*, int, int, int);
extern void fn_80094CDC(void*, int);
extern int fn_800939FC(void*, int);
extern int fn_80092F38(void*);
extern int fn_80092F9C(void*);
extern int fn_80093010(void*, void*);
extern void* fn_80019E04(void*);
extern void fn_8003C56C(void*, void*);
extern void fn_8003C5AC(void*, void*);
extern void fn_8003C5EC(void*, void*);
extern void fn_8003C634(void*, void*);
extern void* fn_80016A9C(void*);
extern void fn_8003D5FC(void*, unsigned char);
extern void fn_8003D60C(void*, int);
extern void fn_80050268(void*);
extern void fn_8001D780(void*, void*);
extern void fn_80094A54(void*, void*);

int fn_800BBD9C(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    void* q;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    q = fn_80019DD0(arg1);
    fn_80105CEC((char*)p + 0x1bc, *(unsigned char*)((char*)q + 0x18));
    return 1;
}

unsigned char fn_800BBE1C(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    void* q;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    q = fn_80019DD0(arg1);
    return HasSkill((char*)p + 0x1bc, *(unsigned char*)((char*)q + 0x18));
}

int fn_800BBE9C(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    fn_80105DAC((char*)p + 0x1bc);
    return 1;
}

int fn_800BBF04(unsigned char arg0, int arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    void* q;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    if ((unsigned char)fn_8014D8DC(lbl_80330708) == 0) {
        return 0;
    }
    q = GetItemSlotByIndex(p, arg1);
    if (*(unsigned int*)q == 0) {
        return 0;
    }
    fn_800C35C4(lbl_803200AC, q);
    fn_800949A4(p, (signed char)arg1);
    return 1;
}

int fn_800BBFD0(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    void* q;
    int i;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    for (i = 0; i < 8; i++) {
        q = GetItemSlotByIndex(p, i);
        if (q != 0 && *(unsigned int*)q != 0) {
            fn_800C35C4(lbl_803200AC, q);
            fn_8001D580(q);
        }
    }
    fn_800947E0(p);
    return 1;
}

int fn_800BC0A4(unsigned char arg0, int arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    void* q;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    q = GetItemSlotByIndex(p, arg1);
    if (*(unsigned int*)q == 0) {
        return 0;
    }
    return fn_8001CA2C(q);
}

int fn_800BC11C(unsigned char arg0, int arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    void* q;
    int i;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    for (i = 0; i < 8; i++) {
        q = GetItemSlotByIndex(p, i);
        if (*(unsigned int*)q != 0 && ((unsigned char)((unsigned char*)q)[5] >> 6) & 1) {
            return 0;
        }
    }
    q = GetItemSlotByIndex(p, arg1);
    if (*(unsigned int*)q == 0) {
        return 0;
    }
    ((unsigned char*)q)[5] |= (1 << 6);
    return 1;
}

int fn_800BC204(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    int idx;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    idx = fn_80037CCC(p);
    if (idx < 0) {
        return -1;
    }
    ((unsigned char*)((char*)p + 0x1f1 + idx * 8))[0] &= ~0x80;
    return idx + 4;
}

int fn_800BC29C(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    void* q;
    int idx;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    if ((unsigned char)HasSkill((char*)p + 0x1bc, 8) != 0) {
        return -1;
    }
    idx = fn_80037E00(p);
    if (idx < 0) {
        return -1;
    }
    q = GetItemSlot(p, idx);
    ((unsigned char*)q)[5] &= ~0x80;
    if (idx >= 0 && idx <= 3) {
        fn_80184C7C(p, 0, 4, 0);
    }
    return idx;
}

int fn_800BC380(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    int v;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    v = fn_80037CCC(p);
    if (v >= 0) {
        v = (signed char)(v + 4);
    }
    return (signed char)v;
}

int fn_800BC3F4(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    return fn_80037E00(p);
}

int fn_800BC458(unsigned char arg0, int arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    fn_80094CDC(p, arg1);
    if (arg1 >= 0 && arg1 <= 3) {
        fn_80184C7C(p, 0, 4, 0);
    }
    return 1;
}

unsigned char fn_800BC4FC(unsigned char arg0, int arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    void* q;
    unsigned int v;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    q = GetItemSlotByIndex(p, arg1);
    v = *(unsigned int*)q;
    if (v == 0) {
        return 0;
    }
    return fn_800939FC(p, v);
}

int fn_800BC588(unsigned char arg0, int arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    void* q;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    q = GetItemSlotByIndex(p, arg1);
    return ((unsigned int)((unsigned char*)((unsigned char*)q)[5]) << 24) >> 31;
}

unsigned char fn_800BC5FC(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    unsigned char a;
    unsigned char b;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    a = fn_80092F38(p);
    b = fn_80092F9C(p);
    return a + b;
}

unsigned char fn_800BC684(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    return fn_80092F9C(p);
}

int fn_800BC6E8(unsigned char arg0, int arg1, void* arg2) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    void* q;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    q = GetItemSlotByIndex(p, arg1);
    fn_8001D780(q, arg2);
    return 1;
}

int fn_800BC760(unsigned char arg0, int arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    fn_800949A4(p, (signed char)arg1);
    return 1;
}

int fn_800BC7C8(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    fn_80094A54(p, arg1);
    return 1;
}

int fn_800BC82C(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    return fn_80093010(p, fn_80019E04(arg1));
}

int fn_800BC8A8(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    fn_8003C56C(p, arg1);
    return 1;
}

int fn_800BC90C(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    fn_8003C5AC(p, arg1);
    return 1;
}

int fn_800BC970(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    fn_8003C5EC(p, arg1);
    return 1;
}

int fn_800BC9D4(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    fn_8003C634(p, arg1);
    return 1;
}

int fn_800BCA38(unsigned char arg0, int arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    void* r;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    r = fn_80016A9C((void*)arg1);
    if (r != 0) {
        fn_8003D5FC(p, *(unsigned char*)((char*)r + 0x199));
    }
    fn_8003D60C(p, arg1);
    fn_80050268(p);
    return 1;
}