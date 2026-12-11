typedef unsigned int u32;
typedef int s32;

/* Target block (DF960), f48 in a reg, const 0x100000 in a reg:
     subfc rT, rF48, rCONST   ; rT = 0x100000 - f48 ; CA=(f48>0x100000)
     subfe rT, rT, rT         ; rT = mask
     andc rT, rF48, rT        ; rT = ~f48 & mask
     cmplw rT, rCONST ; bgt skip
   Each candidate computes a value from f48; we look for the trio. */

/* c1: ternary select ~f48 vs 0 */
u32 c1(u32 f48) {
    return (f48 > 0x100000) ? ~f48 : 0;
}

/* c2: explicit mask then and */
u32 c2(u32 f48) {
    u32 mask = (f48 > 0x100000) ? 0xFFFFFFFFu : 0;
    return ~f48 & mask;
}

/* c3: subtraction-difference sign mask */
u32 c3(u32 f48) {
    s32 d = (s32)(0x100000u - f48);
    u32 mask = (d < 0) ? 0xFFFFFFFFu : 0;
    return ~f48 & mask;
}

/* c4: arithmetic-shift mask of the difference */
u32 c4(u32 f48) {
    s32 d = (s32)(0x100000u - f48);
    return ~f48 & (d >> 31);
}

/* c5: negate-the-comparison mask */
u32 c5(u32 f48) {
    return ~f48 & -(s32)(f48 > 0x100000);
}

/* c6: opposite subtraction direction */
u32 c6(u32 f48) {
    s32 d = (s32)(f48 - 0x100000u);
    return ~f48 & (d >> 31);
}

/* c7: ternary with < instead of > */
u32 c7(u32 f48) {
    return (f48 < 0x100000) ? ~f48 : 0;
}

/* c8: min-based mask */
u32 c8(u32 f48) {
    u32 m = (f48 < 0x100000u) ? f48 : 0x100000u;
    return ~f48 & m;
}

/* c9: maybe the whole thing is (f48 > 0x100000) as a plain compare first */
u32 c9(u32 f48) {
    u32 r = ~f48;
    if (f48 > 0x100000u) {
        r &= 0xFFFFFFFFu;
    } else {
        r &= 0u;
    }
    return r;
}

/* c10: difference used directly as mask via >>31 on u32 subtraction */
u32 c10(u32 f48) {
    u32 d = 0x100000u - f48;
    return ~f48 & (d >> 31);
}