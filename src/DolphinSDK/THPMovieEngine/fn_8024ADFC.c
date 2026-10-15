/* fn_8024ADFC real-C base v26 (asm2c-t9): SIZE-EXACT 1396B vs DOL 1396B.
 * Breakthrough: the parked 7-word gap was call-argument CSE. The callees'
 * true prototypes take (mostly unused) pointer args; the caller materializes
 * each arg def once (r31-relative addi) and reuses it for nearby stores:
 *   fn_802637A4(bytes, cfg)   -> cfg copy addi r4,r31,0 + f200 store via r4
 *   fn_80260BE4(0, ch)        -> li r3,0 (hoisted arg) + ch base addi r4,r31,0x454
 *   fn_802559D8(nb,pb,na,pa,pu) -> 5 arg defs incl. na/nb as sda21-candidate li
 *   fn_802576DC(st->zero16)   -> zero16 base addi r3,r31,0xca4 (reused by 16 stw)
 * Remaining: 73 reg rows, one phenomenon - DOL stores reuse the member-derived
 * arg defs (stw r8, 4(r6)); our obj folds member-store addresses into r31
 * disps (stw r8, 0xc38(r31)) even though the defs dominate. sda21 arg defs
 * (na/nb) ARE reused in both. Not yet reproduced by: member form, symbol
 * form (gives independent lis/addi), explicit (u8*)st+off arithmetic,
 * spelled or def'd accesses, loop-counter forms, file-scope statics.
 * NOT registered; the unit is still fn_8024ADFC.s (configure.py registers
 * the .s). Do not register until the walls close. */
#include "thpmovie.h"
#include <string.h>

/* fn_8024ADFC: allocate and zero-init the count-record array (stride
 * 0x458) at lbl_803689A8, then reset every piece of engine state:
 * per-record defaults (channel indices at +8/+0x14/+0x20, bounds,
 * u16 maxes 0x7FFF), the 32-entry Channel table at lbl_8034C324
 * (+0x454 in the state block), the name/u8 tables, and the 32-entry
 * LNode head table lbl_8034C964. Finally registers fn_8024AD2C via
 * fn_80261714. Caller: mov_8025EC10 fn_8024ADFC(0x7D00, cnt).
 *
 * The record array is addressed through the lbl_803689A8 global on
 * every field store (the unbounded stores may alias the global, so
 * mwcc reloads it each time) - hence the RUN[i] macro per statement.
 */

typedef struct LNode {
    struct LNode* next;   /* 0x00 */
    struct LNode* prev;   /* 0x04 */
    u8 pad8;
    u8 type;              /* 0x09 */
    u8 padA[2];
} LNode;                  /* 0x0C */

typedef struct Channel {
    f32 unk00;
    f32 unk04;
    f32 unk08;
    f32 unk0C;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    u32 unk28;
    u8 unk2C;
    u8 unk2D;
} Channel;                /* 0x30 */

/* per-record fields written by the init loop */
typedef struct AdfcRun {
    u8 pad0[0x8];
    u8 f8;                /* 0x08: record index */
    u8 f9;                /* 0x09: 0xFF */
    u8 padA[0x14 - 0xA];
    u8 f14;               /* 0x14: record index */
    u8 f15;               /* 0x15: 0xFF */
    u8 pad16[0x20 - 0x16];
    u8 f20;               /* 0x20: record index */
    u8 f21;               /* 0x21: 0xFF */
    u8 pad22[0xF4 - 0x22];
    u32 fF4;              /* 0xF4: -1 */
    u8 padF8[0x106 - 0xF8];
    u8 f106;              /* 0x106 */
    u8 pad107[0x10C - 0x107];
    u8 f10C;              /* 0x10C */
    u8 pad10D[0x110 - 0x10D];
    u32 f110;             /* 0x110 */
    u32 f114;             /* 0x114 */
    u32 f118;             /* 0x118 */
    u8 f11C;              /* 0x11C */
    u8 pad11D;
    u8 f11E;              /* 0x11E: 0x17 */
    u8 f11F;              /* 0x11F */
    u8 pad120;
    u8 f121;              /* 0x121: 0xFF */
    u8 pad122[0x133 - 0x122];
    u8 f133;              /* 0x133 */
    u8 pad134[0x140 - 0x134];
    u32 f140;             /* 0x140: 0x6400 */
    u8 pad144[0x158 - 0x144];
    u32 f158;             /* 0x158 */
    u8 pad15C[0x174 - 0x15C];
    u32 f174;             /* 0x174: 0x400000 */
    u32 f178;             /* 0x178 */
    u8 pad17C[0x184 - 0x17C];
    u32 f184;             /* 0x184: 0x400000 */
    u32 f188;             /* 0x188 */
    u8 pad18C[0x194 - 0x18C];
    u8 f194;              /* 0x194: 0x80 */
    u8 f195;              /* 0x195 */
    u8 f196;              /* 0x196 */
    u8 f197;              /* 0x197: 1 */
    u8 pad198[0x1A4 - 0x198];
    u32 f1A4;             /* 0x1A4 */
    u32 f1A8;             /* 0x1A8 */
    u8 pad1AC[0x1BC - 0x1AC];
    u8 f1BC;              /* 0x1BC */
    u8 f1BD;              /* 0x1BD */
    u8 pad1BE[0x1C4 - 0x1BE];
    u32 f1C4;             /* 0x1C4 */
    u16 f1C8;             /* 0x1C8 */
    u16 f1CA;             /* 0x1CA: 0x7FFF */
    u8 pad1CC[0x1D0 - 0x1CC];
    u32 f1D0;             /* 0x1D0 */
    u16 f1D4;             /* 0x1D4 */
    u16 f1D6;             /* 0x1D6: 0x7FFF */
    u8 pad1D8[0x458 - 0x1D8];
} AdfcRun;                /* 0x458 */

/* engine state block anchored at lbl_8034BED0 (r31 view) */
typedef struct AdfcState {
    u8 pad0[0x200];
    u32 f200;             /* 0x200: 0x1800 */
    u8 pad204[0x240 - 0x204];
    u32 f240;             /* 0x240: arg1 (lbl_8034C110 word 0) */
    u8 pad244[0x454 - 0x244];
    Channel ch[32];       /* 0x454: lbl_8034C324 */
    u8 padA54[0xA94 - 0xA54];
    union {
        LNode nodes[32];  /* 0xA94: lbl_8034C964 */
        u32 nodew[96];
    } u;
    u8 padC14[0xC34 - 0xC14];
    u32 arrA[8];          /* 0xC34: lbl_8034CB04 */
    u8 padC54[0xC74 - 0xC54];
    u32 arrB[8];          /* 0xC74: lbl_8034CB44 */
    u8 u8arr[16];         /* 0xC94: lbl_8034CB64 */
    u32 zero16[16];       /* 0xCA4: lbl_8034CB74 */
} AdfcState;


/* second view of the same base (mwcc copies the pointer: addi r4, r31, 0) */
typedef struct AdfcCfg {
    u8 pad0[0x200];
    u32 f200;
} AdfcCfg;

extern u8 lbl_8034BED0[];  /* .bss 0x240 head of the state block */
extern u8* lbl_803689A8;   /* record array (thpmovie.h) */
extern u32 lbl_803689BC, lbl_803689B8, lbl_803689A4, lbl_803689AC;
extern u32 lbl_803689A0, lbl_8036899C;
extern u8 lbl_80368994[8]; /* names A */
extern u8 lbl_80368984[8]; /* names B */
extern u8 lbl_80368979;    /* head-table counter (fn_80249C1C) */

__declspec(section ".sdata2") extern f32 lbl_8036C208;  /* 0.0f */
__declspec(section ".sdata2") extern f32 lbl_8036C1E0;  /* 1.0f */

u32 fn_802637A4(u32 size, void* cfg);  /* allocator (returns pointer in r3) */
void fn_80260BE4(void* arg, Channel* ch);
void fn_802559D8(u8* nb, u32* pb, u8* na, u32* pa, u8* pu);
void fn_80255A40(void);
void fn_80256974(void);
void fn_802576DC(u32* zero16);
void fn_80261714(void* cb);
s32 fn_8024AD2C(s32 op, u32 key);

#define RUN ((AdfcRun*)lbl_803689A8)

void fn_8024ADFC(u32 arg1, u32 count)
{
    AdfcState* st;
    AdfcCfg* cfg;
    Channel* ch;
    Channel* p;
    u32* z;
    u32* w;
    u32* pa;
    u32* pb;
    u8* na;
    u8* nb;
    u8* pu;
    u32 bytes;
    s32 i;
    s32 k;
    u8 j;

    st = (AdfcState*)lbl_8034BED0;
    cfg = (AdfcCfg*)st;
    bytes = count * 0x458;

    st->f240 = arg1;
    lbl_803689BC = 0;
    lbl_803689B8 = 0;
    cfg->f200 = 0x1800;
    lbl_803689A4 = 0;
    lbl_803689AC = 0;

    lbl_803689A8 = (u8*)fn_802637A4(bytes, cfg);
    memset(lbl_803689A8, 0, bytes);

    for (i = 0; i < count; i++) {
        RUN[i].fF4 = -1;
        *(u64*)&RUN[i].f114 = 0;
        RUN[i].f110 = 0;
        RUN[i].f10C = 0;
        RUN[i].f121 = 0xFF;
        RUN[i].f158 = 0;
        RUN[i].f196 = 0;
        RUN[i].f194 = 0x80;
        RUN[i].f195 = 0;
        RUN[i].f184 = 0x400000;
        RUN[i].f174 = 0x400000;
        RUN[i].f188 = 0;
        RUN[i].f178 = 0;
        RUN[i].f1A4 = 0;
        RUN[i].f1A8 = 0;
        RUN[i].f1BC = 0;
        RUN[i].f1BD = 0;
        RUN[i].f11C = 0;
        RUN[i].f11E = 0x17;
        RUN[i].f106 = 0;
        RUN[i].f197 = 1;
        RUN[i].f1C4 = 0;
        RUN[i].f1C8 = 0;
        RUN[i].f1CA = 0x7FFF;
        RUN[i].f1D0 = 0;
        RUN[i].f1D4 = 0;
        RUN[i].f1D6 = 0x7FFF;
        RUN[i].f140 = 0x6400;
        RUN[i].f133 = 0;
        RUN[i].f11F = 0;
        RUN[i].f8 = i;
        RUN[i].f9 = 0xFF;
        RUN[i].f14 = i;
        RUN[i].f15 = 0xFF;
        RUN[i].f20 = i;
        RUN[i].f21 = 0xFF;
    }

    p = st->ch;
    for (i = 0; i < 2; i++) {
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
        p->unk00 = lbl_8036C208;
        p->unk14 = lbl_8036C1E0;
        p->unk2D = 4;
        p++;
    }

    lbl_803689A0 = 0;
    lbl_8036899C = 0;
    ch = st->ch;
    ch[31].unk2D = 1;
    for (i = 23; i < 31; i++) {
        ch[i].unk2D = 0;
    }
    ch[21].unk00 = lbl_8036C1E0;
    ch[22].unk00 = lbl_8036C1E0;
    fn_80260BE4(0, ch);

    pa = st->arrA;
    na = lbl_80368994;
    pb = st->arrB;
    nb = lbl_80368984;
    pu = st->u8arr;
    for (i = 0; i < 8; i++) {
        pa[i] = 0;
        na[i] = 0xFF;
        pb[i] = 0;
        nb[i] = 0xFF;
        pu[i * 2 + 1] = 0;
        pu[i * 2] = 0;
    }

    fn_802559D8(nb, pb, na, pa, pu);
    fn_80255A40();
    fn_80256974();

    z = st->zero16;
    z[0] = 0;
    z[1] = 0;
    z[2] = 0;
    z[3] = 0;
    z[4] = 0;
    z[5] = 0;
    z[6] = 0;
    z[7] = 0;
    z[8] = 0;
    z[9] = 0;
    z[10] = 0;
    z[11] = 0;
    z[12] = 0;
    z[13] = 0;
    z[14] = 0;
    z[15] = 0;
    fn_802576DC(st->zero16);

    for (j = 0; j < 0x20; j += 8) {
        w = st->u.nodew;
        w += j * 3;
        w[0] = 0;
        w[1] = 0;
        w[2] = 0;
        w[3] = 0;
        w[4] = 0;
        w[5] = 0;
        w[6] = 0;
        w[7] = 0;
        w[8] = 0;
        w[9] = 0;
        w[10] = 0;
        w[11] = 0;
        w[12] = 0;
        w[13] = 0;
        w[14] = 0;
        w[15] = 0;
        w[16] = 0;
        w[17] = 0;
        w[18] = 0;
        w[19] = 0;
        w[20] = 0;
        w[21] = 0;
        w[22] = 0;
        w[23] = 0;
    }

    lbl_80368979 = 0;
    fn_80261714((void*)fn_8024AD2C);
}
