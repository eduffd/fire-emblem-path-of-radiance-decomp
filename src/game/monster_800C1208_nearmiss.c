/* NEAR-MISS KIT (unregistered): monster_800C1208, 712B / 2 fns. DO NOT add to configure.py. Both fns reach the DOL's EXACT size (344B + 368B) with every instruction shape matching; the whole residue is register colour in fn_800C1208 plus one structural gap in fn_800C1360 (the DOL stores obj[0x60] then reloads it, mwcc keeps w live and sinks the store). Wall: register-allocation (DECISIONS row 1766). */
/* monster_800C1208 (712B, .text 0x800C1208-0x800C14D0) carved out of the
   monster_800C0CDC.s slice: two passes over the lbl_80320030 rotation-buffer
   table. fn_800C1208 walks 0x2000 bytes applying a nibble blend; fn_800C1360
   walks the same 0x2000 with a weighted blend against the previous rotation
   and calls fn_8000C188 once the weight wraps. Both inner loops are pointer
   walks the DOL unrolls 8x (counter 8) and 2x (counter 32); both re-read
   lbl_8036785C for the flush target. */
extern void *lbl_80320030[];
extern int lbl_8036785C;

extern void DCFlushRange(void *, unsigned int);
extern void fn_8000C188(void *);

void fn_800C1208(void) {
    int idx;
    int n;
    unsigned char *dst;
    unsigned char *src;
    int i;
    int j;

    idx = lbl_8036785C;
    n = (idx + 2) % 3;
    dst = lbl_80320030[idx];
    src = lbl_80320030[n];
    for (i = 0; i < 0x80; i++) {
        for (j = 0; j < 64; j++) {
            unsigned int x = *src;
            int hi = (int)(x & 0xF0);
            int lo = (int)((x & 0x0F) << 4);
            *dst = (unsigned char)(hi + (lo >> 4));
            dst++;
            src++;
        }
    }
    DCFlushRange(lbl_80320030[lbl_8036785C], 0x2000);
}

void fn_800C1360(void *arg0) {
    unsigned char *dst;
    unsigned char *sa;
    unsigned char *sb;
    int idx;
    int w;
    int iw;
    int i;
    int k;

    idx = lbl_8036785C;
    dst = lbl_80320030[idx];
    sa = lbl_80320030[(idx + 1) % 3];
    sb = lbl_80320030[(idx + 2) % 3];
    w = *(int *)((char *)arg0 + 0x60) + 1;
    *(int *)((char *)arg0 + 0x60) = w;
    iw = 0x10 - w;
    for (i = 0; i < 0x80; i++) {
        for (k = 0; k < 64; k++) {
            unsigned int a = *sa;
            unsigned int b = *sb;
            int lo = (int)((b & 0x0F) * w) + (int)((a & 0x0F) * iw);
            int hi = (int)((b & 0xF0) * w) + (int)((a & 0xF0) * iw);
            *dst = (unsigned char)((lo >> 4) + ((hi >> 4) & 0xF0));
            dst++;
            sa++;
            sb++;
        }
    }
    DCFlushRange(lbl_80320030[lbl_8036785C], 0x2000);
    if (w == 0x10)
        fn_8000C188(arg0);
}