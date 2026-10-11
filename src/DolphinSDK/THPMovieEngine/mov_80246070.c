#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct THPStreamRec THPStreamRec;
typedef struct THPPair THPPair;
struct THPPair {
    u8* f0;              /* +0x00 */
    u8* f4;              /* +0x04 */
};
typedef struct THPRec THPRec;
struct THPRec {
    u32 f0;              /* +0x00 */
    u32 f4;              /* +0x04 */
    u8* f8;              /* +0x08 */
    u8 padC[0x18 - 0x0C];
    u32 f18;             /* +0x18 */
    u8 pad1C[0x24 - 0x1C];
    u32 f24;             /* +0x24 */
    u8 pad28[0x2C - 0x28];
};
typedef struct THPCmd THPCmd;
struct THPCmd {
    u8 pad0[8];
    u32 f8;              /* +0x08 */
    u32 fc;              /* +0x0C */
    THPRec* f10;         /* +0x10 */
    u8 f14;              /* +0x14 */
    u8 f15;              /* +0x15 */
    u8 pad16[0x18 - 0x16];
};
typedef struct THPChan THPChan;
struct THPChan {
    u8 pad0[0x36];
    u8 f36;              /* +0x36 */
    u8 pad37;
};
typedef struct THPMovie THPMovie;
struct THPMovie {
    THPMovie* next;      /* 0x00 */
    THPMovie* prev;      /* 0x04 */
    u8 state;            /* 0x08 */
    u8 flags;            /* 0x09 */
    s16 id;              /* 0x0A */
    u32 key;             /* 0x0C */
    u8 pad10[0x124 - 0x10];
    THPPair f124[64];    /* 0x124 .. 0x324 */
    u8 f324[0x40];       /* 0x324 .. 0x364 */
    THPRec f364[64];     /* 0x364 .. 0xE64 */
    u8 padE64[0xF04 - 0xE64];
    THPCmd fF04[16];     /* 0xF04 .. 0x1084 */
    u8 pad1084[0x1504 - 0x1084];
    u8* f1504;           /* 0x1504 */
    THPChan chans[16];   /* 0x1508 .. 0x1888 */
};
extern THPMovie* lbl_80368968;

/* ---- fn_80246070 (fn_80246070.c) ---- */
THPCmd* fn_80246070(u8 cmd)
{
    THPPair* pair;
    THPRec* rec;
    THPCmd* cm;
    u32 pos;
    u32 f18;
    u32 f24;
    u32 spos;
    u8* stream;

    pair = &lbl_80368968->f124[cmd];
    rec = &lbl_80368968->f364[cmd];
    if (pair->f4 != 0) {
    cm = &lbl_80368968->fF04[cmd];
    cm->f15 = cmd;
    cm->f10 = rec;
    if (rec->f8 == 0) {
    stream:
        stream = pair->f4;
        spos = *(u16*)(stream + 8);
        if (spos == 0xffff) {
            pair->f4 = 0;
            return 0;
        }
        if (spos == 0xfffe) {
            if (lbl_80368968->f1504 == NULL) {
                if (lbl_80368968->chans[0].f36 != 0) {
                    pair->f4 = 0;
                    return 0;
                }
            } else {
                if (lbl_80368968->chans[lbl_80368968->f1504[cmd]].f36 != 0) {
                    pair->f4 = 0;
                    return 0;
                }
            }
            cm->f14 = 3;
            cm->f8 = *(u32*)pair->f4;
            pair->f4 = pair->f0 + *(u16*)(pair->f4 + 0xa) * 0xc;
            return cm;
        }
        cm->f14 = 4;
        cm->f8 = *(u32*)pair->f4;
        cm->fc = (u32)pair->f4;
        pair->f4 = pair->f4 + 0xc;
        return cm;
    }
    f18 = rec->f18;
    f24 = rec->f24;
    for (;;) {
        pos = *(u16*)rec->f8 + rec->f0;
        if (pos < f18) {
            if (pos < f24) {
                if (rec->f8[2] == 0xff && rec->f8[3] == 0xff) {
                    rec->f8 = 0;
                    goto stream;
                }
                cm->fc = (u32)rec->f8;
                rec->f0 = pos;
                if ((rec->f8[2] & 0x80) != 0) {
                    rec->f8 = rec->f8 + 4;
                } else if ((rec->f8[2] | rec->f8[3]) == 0) {
                    rec->f8 = rec->f8 + 4;
                    continue;
                } else {
                    rec->f8 = rec->f8 + 6;
                }
                cm->f14 = 0;
                cm->f8 = pos + rec->f4;
                break;
            }
        } else if (f18 < f24) {
            cm->f8 = f18 + rec->f4;
            cm->f14 = 2;
            break;
        }
        cm->f8 = f24 + rec->f4;
        cm->f14 = 1;
        break;
    }
    return cm;
    }
    return 0;
}
