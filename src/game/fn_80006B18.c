/* fn_80006B18 near-miss draft (wave-15 lane w15-r80006608, unregistered; row-396 salvage
   pattern; improves the wave-14 916B bank). DOL fn .text 0x80006B18-0x80006E8C, 884B (0x374).
   Trial4 object 900B (0x384), emits 8B of .sdata2 (the (float)(int) dance literal; TU claim
   .sdata2 0x80368B88-0x80368B90 required per the row-960 carve lever; carve proven again
   this wave on the .s side, DECISIONS row 973).
   Wave-15 mechanisms measured (o2dol listings .verify/w15-r80006608/, worktree .verify is
   pruned at merge):
   - SOURCE-LEVEL g CSE: the draft's four `g = *(char**)lbl_80367140;` sites make mwcc
     rematerialize the load (916B). Collapsing to ONE load at tail and reusing g drops the
     reloads: 892B. But g then stays live ACROSS the fn_80010B78 call, so the allocator
     pins it to a non-volatile (r31) and the three param homes rotate DOWN one: obj
     mr r28,r3 / mr r29,r4 / mr r30,r5 vs DOL mr r29,r3 / mr r30,r4 / mr r31,r5.
   - Reloading g once AFTER the call (`g = *(char**)lbl_80367140;` between the call and
     switch(mode)) restores the DOL param homes r29/r30/r31 exactly: those mr sites and
     everything before +0x4c drop out of the diff. Object 900B: the restored param homes
     cost the reload bytes back.
   REMAINING WALL (row-909 class): digit-loop local homes stay rotated in every variant -
   obj len r6 / digits r8 / i r9 / p r3 vs DOL len r8 / digits r9 / i r7 / p r6 (first
   surviving diff +0x0c prologue order: dol li r9,0 before stw r0,0x54(r1), obj stw first;
   then +0x4c li r8,1 vs li r6,1; +0x74 addi r6,r1,8 vs addi r3,r1,8). The g reload also
   adds +16B vs the DOL's post-call g held in r8 without a visible second load - the DOL
   CSEs the post-call g from a single pre-call-load live range that does NOT cross the
   call, a scheduler/allocator shape source spelling did not reach in this lane.
   Next lever: digit-loop local home forcing outside the row-909 dead classes (declaration
   order, register qualification, load-site spelling), or an allocator-context neighbor TU
   that pre-colors r6-r9 per the row-909 TU-grouping idea. */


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

    g = *(char**)lbl_80367140;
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

    dst = *(char**)(g + 0x8);
    *(char**)(g + 0x8) = dst + w;
    while (*src != 0) {
        *dst++ = *src++;
    }
    *dst = 0;

    s = *(char**)(g + 0xC);
    dst = *(char**)(s + 0x4);
    *(unsigned char*)(dst + 5) += (unsigned char)w;
    *(unsigned char*)(dst + 0x18) = *(unsigned char*)(dst + 0xC);
    *(unsigned char*)(dst + 0x19) = *(unsigned char*)(dst + 0xD);
    *(unsigned char*)(dst + 0x1A) = *(unsigned char*)(dst + 0xE);
    *(unsigned char*)(dst + 0x1B) = *(unsigned char*)(dst + 0xF);
}
