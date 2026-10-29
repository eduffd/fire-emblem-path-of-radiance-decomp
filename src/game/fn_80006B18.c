/* fn_80006B18 near-miss draft (wave-14 lane w14-r80006608, unregistered; row-396 salvage
   pattern). DOL fn .text 0x80006B18-0x80006E8C, 884B (0x374). Trial2 object 916B (0x394),
   emits 8B of .sdata2 (the (float)(int) dance literal, TU claim .sdata2 0x80368B88-0x80368B90
   required, row-960 carve lever; carve executed and reverted this wave).
   First diff: +0x0c (dol li r9,0 vs obj stw r0,0x54(r1)). 182 of 221 raw words differ.
   DOL register homes: p1 r29, p2 r30, mode r31 (params saved by stmw r22,0x28(r1));
   len r8, digits r9; p (buf cursor) r6; i r7 in both reversal loops; reversal-loop
   temps r22-r28 + r10-r12; g held in r8 across the strlen loop into the dst advance;
   buf r1+0x8; dance spill slots r1+0x18/0x1c/0x20/0x24; lr save r1+0x54.
   Obj homes: len r6, digits r8, i r9, p r3; g spilled and reloaded across the strlen
   loop (obj lwz r3,0(0); lwz r3,0(r3); lwz r4,8(r3) vs dol lwz r5,8(r8)), +0x20 text.
   Wave-14 mechanism: address-of an extern ARRAY lowers to ADDR16_HA/LO lis+addi+mr (3
   instructions); the DOL single li rX, lbl_80366DA4@sda21 needs the scalar-extern
   spelling extern char lbl_80366DA4; + src = &lbl_80366DA4 (row-152 scalar-extern recipe
   extended to address-of references). Applied here: 924B -> 916B.
   Next lever: register-allocation iteration per the row-925 recipe class with the
   .sdata2 0x80368B88-0x80368B90 carve re-applied. o2dol listing
   .verify/w14-r80006608/fn_80006B18_trial2_o2dol.txt. */

extern void* lbl_80367140;
extern char lbl_80366DA4;
extern void fn_80010B78(char* str, int a, float f);

void fn_80006B18(int p1, int p2, int mode, unsigned char pad, int value) {
    char buf[16];
    char* p;
    char c;
    char* src;
    char* dst;
    char* g;
    char* s;
    int len;
    int digits;
    int half;
    int i;
    int n;
    int off;
    unsigned int w;

    len = 0;
    digits = 0;
    if (pad != 0) {
        if (value < 0) {
            value *= -1;
            buf[0] = '-';
        } else {
            buf[0] = '+';
        }
        len = 1;
    } else if (value < 0) {
        buf[0] = '-';
        buf[1] = '-';
        buf[2] = 0;
        goto tail;
    }

    p = buf + len;
    do {
        *p++ = '0' + value % 10;
        digits++;
        value /= 10;
    } while (value != 0);

    half = digits >> 1;
    p = buf + len;
    for (i = 0; i < half; i++) {
        c = *p;
        *p = buf[len + digits - 1 - i];
        buf[len + digits - 1 - i] = c;
        p++;
    }
    buf[len + digits] = 0;

tail:
    g = *(char**)lbl_80367140;
    s = *(char**)(g + 0xC);
    fn_80010B78(buf, -1, *(float*)(*(char**)(s + 0x4) + 0x1C));

    switch (mode) {
    case 0:
        off = p1 - (int)buf;
        break;
    case 2:
        off = p1 - (int)buf / 2;
        break;
    default:
        off = p1;
        break;
    }

    g = *(char**)lbl_80367140;
    s = *(char**)(g + 0xC);
    *(float*)(*(char**)(s + 0x4) + 0x10) = (float)off;
    *(float*)(*(char**)(s + 0x4) + 0x14) = (float)p2;

    src = buf;
    if (buf == 0) {
        src = &lbl_80366DA4;
    }
    n = 1;
    while (*src++ != 0) {
        n++;
    }
    src -= n;
    w = (n + 3) & ~3;
    if (w > 0xD4) {
        w = 0xD4;
    }

    g = *(char**)lbl_80367140;
    dst = *(char**)(g + 0x8);
    *(char**)(g + 0x8) = dst + w;
    while (*src != 0) {
        *dst++ = *src++;
    }
    *dst = 0;

    g = *(char**)lbl_80367140;
    s = *(char**)(g + 0xC);
    dst = *(char**)(s + 0x4);
    *(unsigned char*)(dst + 5) += (unsigned char)w;
    *(unsigned char*)(dst + 0x18) = *(unsigned char*)(dst + 0xC);
    *(unsigned char*)(dst + 0x19) = *(unsigned char*)(dst + 0xD);
    *(unsigned char*)(dst + 0x1A) = *(unsigned char*)(dst + 0xE);
    *(unsigned char*)(dst + 0x1B) = *(unsigned char*)(dst + 0xF);
}
