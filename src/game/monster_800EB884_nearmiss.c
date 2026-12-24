/* game/monster_800EB884_nearmiss.c: UNREGISTERED near-miss kit for the
   fn_800EB884 band (.text 0x800EB884-0x800EBF58; fn_800EBF58 332B stays
   parked at row 1607 and is NOT part of this kit). Three functions, three
   near misses, none byte-exact. Do not register without solving the named
   residuals. Lane w42a, variant budget stopped at the 90-minute timebox.

   Confirmed correct (all three): struct CardWork offsets (fileNo at
   lbl+0xA020 via pad4[0x10], work at +0xA034, activeFlag at +0xA01A, the
   dead lane's three bugs all verified fixed); volatile status + the
   post-call reload (row-1146 recipe); the flag-check sense (== 0, active
   path skipped on != 0); the fresh base materialization at flag checks 2/3
   while the status base stays in a callee-saved reg (reproduced exactly);
   CARDCreate under-argued (4 args, r7 stale in the DOL); CARDRead 4-arg
   (r5/r6 ARE set, the DOL interleaves them with the work-base addis);
   fn_800EBD78's double vt store (lbl_802842A4 then lbl_80284C98) with the
   second store BEFORE the HeapAllocWrapper call; field4 = reload(field0) after
   the call.

   fn_800EB884 residual (584B DOL, obj 536B): the filename string
   lbl_802725D8+0x70 ("FIREEMBLEM8J") is used at CARDOpen, CARDDelete and
   CARDCreate. The DOL materializes it FRESH at each site (lis @ha; addi
   @l; addi 0x70, three times); every C spelling tried unifies it into one
   register via GVN (direct expr, &arr[off], *(p+off), struct-member cast,
   sized array, inline wrapper functions, per-site pointer-type casts,
   post-increment temp). nocse flags rematerialize far more (612B, drops
   callee-saves) - wrong tool. The fresh-per-site shape matches mwcc's
   string-literal codegen (micro-test confirmed: literals and TU-local
   statics re-materialize per call site), so the likely original source
   used literals whose rodata lives in the 0x802725D8-0x80272880 run
   currently auto-owned by data_80267B60_rodata.s; landing this needs that
   rodata fragment carved to this TU. Secondary effect: with the CSE, the
   chan base colors r27 (stmw prologue); the DOL colors 4 regs with
   individual stw. The 6-byte config copies to 0x80000000 need the
   post-increment spelling (p = (char*)0x80000000; for i in 0..5: *p++ =
   lbl[base+i]) to bind src->r3/dst->r4 like the DOL; indexed dst[i]=src[i]
   binds swapped. fn_800EB884 currently diffs 133/137 words (all filename
   CSE + prologue cascade); everything else matches.

   fn_800EBACC residual (684B DOL, obj 648B): register-home rotation. DOL
   homes: name r27, fileName r28, obj r31, chanBase r30, statusBase r29,
   fileInfoBase reuses dead fileName r28. Mine: name r27, fileName r29,
   obj r28, chanBase r31, statusBase r30. Declaration-order permutations
   (obj first/last, stat/ok/size/data orders) shift homes but never hit
   the DOL assignment. Vtable calls: DOL chains mr r3, obj first, then
   lwz r12, 0x10(obj); lwz r12, 8(r12); mine materializes vt into a temp
   (lwz r4, 16(obj); mr r3; lwz r12, 8(r4)) - typed-member, raw-cast and
   local-fp spellings all produce the temp form. Currently 121/161 words.

   fn_800EBD78 residual (480B DOL, obj 484B): same rotation, closest of
   the three (38/120 words at best variant). DOL homes: fileName r28,
   path r30, obj r29, size reuses r28. Best found: fileName r28, path
   r29, obj r28 (obj-last decl: r29, 33 words), size r30. The CARDWrite/
   CARDRead result flows straight into the buf arg in the DOL (mr r4, r3
   after bctrl, no home); spell the fn8 call inline in the call args, not
   through a data local, to reproduce that.
*/

/* game/fn_800EB884.c: .text 0x800EB884-0x800EBACC (584B, 1 fn).
   CARD save rebuild wrapper. Struct-typed CardWork extern per the row-1597
   lever (flag member stores must alias the work/fileInfo member loads under
   mwcc TBAA); volatile status reproduces the post-call store/reload
   (row-1146 recipe). The original TU under-argues CARDRead (2 args) and
   CARDCreate (4 args, no callback): the trailing arg registers are stale in
   the DOL, so the externs drop those params. Six-byte config copies target
   the absolute address 0x80000000. */

typedef int s32;

struct CardWork {
    char pad0[0xA000];
    s32 chan;                 /* lbl+0xA000 */
    volatile s32 status;      /* lbl+0xA004 */
    char pad1[0x11];
    unsigned char openFlag;   /* lbl+0xA019 */
    unsigned char activeFlag; /* lbl+0xA01A */
    char pad2[1];
    void* fileInfo;           /* lbl+0xA01C */
    char pad3[0x14];
    void* work;               /* lbl+0xA034 */
};

extern s32 CARDOpen(s32 chan, const char* fileName, void* fileInfo);
extern s32 CARDRead(void* fileInfo, void* buf, s32 length, s32 offset);
extern s32 CARDClose(void* fileInfo);
extern s32 CARDDelete(s32 chan, const char* fileName);
extern s32 CARDCreate(s32 chan, const char* fileName, s32 size, void* fileInfo);
extern s32 CARDWrite(void* fileInfo, const void* buf, s32 length, s32 offset);
extern void* HeapAllocWrapper(unsigned long size, const char* name, s32 arg2);
extern void HeapFree(void* work);
extern void fn_800EBF58(void);

extern struct CardWork lbl_80320C20;
extern char lbl_802725D8[];

void fn_800EB884(void) {
    unsigned char ok;
    s32 i;
    char* p;

    p = (char*)0x80000000;
    for (i = 0; i < 6; i++) {
        *p++ = lbl_802725D8[0x26F + i];
    }
    fn_800EBF58();
    lbl_80320C20.status = CARDOpen(0, lbl_802725D8 + 0x70, &lbl_80320C20.fileInfo);
    ok = (lbl_80320C20.status == 0) && (lbl_80320C20.activeFlag == 0);
    if (ok) {
        lbl_80320C20.work = HeapAllocWrapper(0x26000, lbl_802725D8 + 0x97, 0);
        CARDRead(&lbl_80320C20.fileInfo, lbl_80320C20.work, 0x26000, 0);
        CARDClose(&lbl_80320C20.fileInfo);
        CARDDelete(lbl_80320C20.chan, lbl_802725D8 + 0x70);
        p = (char*)0x80000000;
        for (i = 0; i < 6; i++) {
            *p++ = lbl_802725D8[0x276 + i];
        }
        fn_800EBF58();
        lbl_80320C20.status = CARDCreate(lbl_80320C20.chan, lbl_802725D8 + 0x70,
                                         0x26000, &lbl_80320C20.fileInfo);
        ok = (lbl_80320C20.status == 0) && (lbl_80320C20.activeFlag == 0);
        if (ok) {
            lbl_80320C20.status = CARDWrite(&lbl_80320C20.fileInfo,
                                            lbl_80320C20.work, 0x26000, 0);
            ok = (lbl_80320C20.status == 0) && (lbl_80320C20.activeFlag == 0);
            if (ok) {
                CARDClose(&lbl_80320C20.fileInfo);
            }
        }
        HeapFree(lbl_80320C20.work);
        lbl_80320C20.work = 0;
    }
}

/* game/fn_800EBACC.c: .text 0x800EBACC-0x800EBD78 (684B, 1 fn).
   CARD save export: serialize a game object through its vtable slot 8 and
   write it into a fresh card file, then fix up the CARDStat icon/banner
   format fields and push the status back. Struct-typed CardWork extern per
   the row-1597 lever; volatile status reproduces the post-call store/reload
   (row-1146 recipe). The original TU under-argues CARDCreate (4 args, no
   callback): r7 is stale in the DOL, so the extern drops that param. The
   vtable slots are function-pointer-typed members so the calls chain
   lwz r12, 0x10(obj); lwz r12, 8(r12). */

typedef int s32;

struct CardWork {
    char pad0[0xA000];
    s32 chan;                 /* lbl+0xA000 */
    volatile s32 status;      /* lbl+0xA004 */
    char pad1[0x11];
    unsigned char openFlag;   /* lbl+0xA019 */
    unsigned char activeFlag; /* lbl+0xA01A */
    char pad2[1];
    void* fileInfo;           /* lbl+0xA01C */
    s32 fileNo;               /* lbl+0xA020 */
    char pad4[0x10];
    void* work;               /* lbl+0xA034 */
};

struct CardStat {
    char fileName[0x20];
    unsigned long length;       /* +0x20 */
    unsigned long time;         /* +0x24 */
    unsigned char gameName[4];  /* +0x28 */
    unsigned char company[2];   /* +0x2C */
    unsigned char bannerFormat; /* +0x2E */
    unsigned long iconAddr;     /* +0x30 */
    unsigned short iconFormat;  /* +0x34 */
    unsigned short iconSpeed;   /* +0x36 */
    unsigned long commentAddr;  /* +0x38 */
    unsigned long offsetBanner; /* +0x3C */
    unsigned long offsetBannerTlut;
    unsigned long offsetIcon[8];
    unsigned long offsetIconTlut;
    unsigned long offsetData;   /* +0x68 */
};

struct SaveVt {
    char pad0[8];
    s32 (*fn8)(struct SaveObj*);        /* +0x8 */
    char pad1[4];
    void (*fn16)(struct SaveObj*, s32); /* +0x10 */
};

struct SaveObj {
    unsigned long field0;
    unsigned long field4;
    unsigned long field8;
    unsigned char fieldC;
    char pad[3];
    struct SaveVt* vt;
};

extern s32 CARDDelete(s32 chan, const char* fileName);
extern s32 CARDCreate(s32 chan, const char* fileName, s32 size, void* fileInfo);
extern s32 CARDWrite(void* fileInfo, const void* buf, s32 length, s32 offset);
extern s32 CARDClose(void* fileInfo);
extern s32 CARDGetStatus(s32 chan, s32 fileNo, void* stat);
extern s32 CARDSetStatus(s32 chan, s32 fileNo, void* stat);
extern void* HeapAlloc(s32 size);
extern void* fn_8017A7D4(void* obj, char* name);
extern s32 fn_8017A600(void* obj, char* name);
extern int fn_800056CC(char* fmt, ...);
extern void fn_800EBF58(void);

extern struct CardWork lbl_80320C20;
extern char lbl_802725D8[];

void fn_800EBACC(char* name, char* fileName) {
    struct CardStat stat;
    struct SaveObj* obj;
    s32 len;
    unsigned char ok;

    if (name == 0) {
        name = lbl_802725D8 + 0x27D;
    }
    if (fileName == 0) {
        fileName = lbl_802725D8 + 0x70;
    }
    obj = HeapAlloc(0x14);
    if (obj != 0) {
        obj = (struct SaveObj*)fn_8017A7D4(obj, name);
    }
    len = fn_8017A600(obj, name);
    fn_800056CC(lbl_802725D8 + 0x288, len);
    if (len > 0) {
        fn_800EBF58();
        CARDDelete(lbl_80320C20.chan, fileName);
        lbl_80320C20.status = CARDCreate(lbl_80320C20.chan, fileName, len,
                                         &lbl_80320C20.fileInfo);
        ok = (lbl_80320C20.status == 0) && (lbl_80320C20.activeFlag == 0);
        if (ok) {
            lbl_80320C20.status = CARDWrite(&lbl_80320C20.fileInfo,
                                            (void*)(s32)obj->vt->fn8(obj), len, 0);
            ok = (lbl_80320C20.status == 0) && (lbl_80320C20.activeFlag == 0);
            if (ok) {
                lbl_80320C20.status = CARDClose(&lbl_80320C20.fileInfo);
                ok = (lbl_80320C20.status == 0) && (lbl_80320C20.activeFlag == 0);
                if (ok) {
                    CARDGetStatus(lbl_80320C20.chan, lbl_80320C20.fileNo, &stat);
                    stat.iconFormat = stat.iconFormat & ~3 | 1;
                    stat.iconSpeed = stat.iconSpeed & ~3 | 3;
                    stat.iconFormat =
                        (unsigned short)((stat.iconFormat & ~(3 << 28)) | 4);
                    stat.iconSpeed =
                        (unsigned short)((stat.iconSpeed & ~(3 << 28)) | 8);
                    stat.bannerFormat = stat.bannerFormat & ~3 | 1;
                    stat.iconFormat =
                        (unsigned short)((stat.iconFormat & ~(3 << 26)) | 0x10);
                    stat.iconSpeed =
                        (unsigned short)((stat.iconSpeed & ~(3 << 26)) | 0x30);
                    stat.commentAddr = 0x2000;
                    stat.iconAddr = 0;
                    stat.iconFormat =
                        (unsigned short)(stat.iconFormat & ~(3 << 24));
                    stat.iconSpeed =
                        (unsigned short)(stat.iconSpeed & ~(3 << 24));
                    stat.bannerFormat =
                        (unsigned char)((stat.bannerFormat & ~(1 << 29)) | 4);
                    CARDSetStatus(lbl_80320C20.chan, lbl_80320C20.fileNo, &stat);
                }
            }
        }
    }
    if (obj != 0) {
        obj->vt->fn16(obj, 1);
    }
}

/* game/fn_800EBD78.c: .text 0x800EBD78-0x800EBF58 (480B, 1 fn).
   CARD save import: open the card file, read its length, build a game-side
   reader object (vtable lbl_80284C98) over the buffered data, and hand it
   to fn_8017A310. Struct-typed CardWork extern per the row-1597 lever;
   volatile status reproduces the post-call store/reload (row-1146 recipe).
   The dead vt=&lbl_802842A4 store before the field setup is required byte
   parity (heap stores survive across the HeapAllocWrapper call); the second vt
   store lands before that call. The vtable slots are function-pointer-typed
   members so the calls chain lwz r12, 0x10(obj); lwz r12, 8(r12). */

typedef int s32;

struct CardWork {
    char pad0[0xA000];
    s32 chan;                 /* lbl+0xA000 */
    volatile s32 status;      /* lbl+0xA004 */
    char pad1[0x11];
    unsigned char openFlag;   /* lbl+0xA019 */
    unsigned char activeFlag; /* lbl+0xA01A */
    char pad2[1];
    void* fileInfo;           /* lbl+0xA01C */
    s32 fileNo;               /* lbl+0xA020 */
    char pad4[0x10];
    void* work;               /* lbl+0xA034 */
};

struct CardStat {
    char fileName[0x20];
    unsigned long length;       /* +0x20 */
    unsigned long time;         /* +0x24 */
    unsigned char gameName[4];  /* +0x28 */
    unsigned char company[2];   /* +0x2C */
    unsigned char bannerFormat; /* +0x2E */
    unsigned long iconAddr;     /* +0x30 */
    unsigned short iconFormat;  /* +0x34 */
    unsigned short iconSpeed;   /* +0x36 */
    unsigned long commentAddr;  /* +0x38 */
    unsigned long offsetBanner; /* +0x3C */
    unsigned long offsetBannerTlut;
    unsigned long offsetIcon[8];
    unsigned long offsetIconTlut;
    unsigned long offsetData;   /* +0x68 */
};

struct SaveVt {
    char pad0[8];
    s32 (*fn8)(struct SaveObj*);        /* +0x8 */
    char pad1[4];
    void (*fn16)(struct SaveObj*, s32); /* +0x10 */
};

struct SaveObj {
    unsigned long field0;
    unsigned long field4;
    unsigned long field8;
    unsigned char fieldC;
    char pad[3];
    struct SaveVt* vt;
};

extern unsigned char lbl_802842A4[];
extern unsigned char lbl_80284C98[];
extern s32 CARDOpen(s32 chan, const char* fileName, void* fileInfo);
extern s32 CARDRead(void* fileInfo, void* buf, unsigned long length, s32 offset);
extern s32 CARDClose(void* fileInfo);
extern s32 CARDGetStatus(s32 chan, s32 fileNo, void* stat);
extern void* HeapAlloc(s32 size);
extern void* HeapAllocWrapper(unsigned long size, const char* name, s32 arg2);
extern int fn_800056CC(char* fmt, ...);
extern void fn_8017A310(void* obj, char* path);
extern void fn_800EBF58(void);

extern struct CardWork lbl_80320C20;
extern char lbl_802725D8[];

void fn_800EBD78(char* fileName, char* path) {
    struct CardStat stat;
    struct SaveObj* obj;
    unsigned char ok;
    unsigned long size;

    if (fileName == 0) {
        fileName = lbl_802725D8 + 0x70;
    }
    if (path == 0) {
        path = lbl_802725D8 + 0x27D;
    }
    fn_800EBF58();
    lbl_80320C20.status = CARDOpen(0, fileName, &lbl_80320C20.fileInfo);
    ok = (lbl_80320C20.status == 0) && (lbl_80320C20.activeFlag == 0);
    if (ok) {
        CARDGetStatus(0, lbl_80320C20.fileNo, &stat);
        size = stat.length;
        fn_800056CC(lbl_802725D8 + 0x288, size);
        obj = (struct SaveObj*)HeapAlloc(0x14);
        if (obj != 0) {
            obj->vt = (struct SaveVt*)(void*)lbl_802842A4;
            obj->field4 = 0;
            obj->field0 = 0;
            obj->field8 = 0;
            obj->fieldC = 0;
            obj->vt = (struct SaveVt*)(void*)lbl_80284C98;
            obj->field0 = (unsigned long)HeapAllocWrapper(size, lbl_802725D8 + 0x97, 0);
            obj->field4 = obj->field0;
            obj->field8 = size;
            obj->fieldC = 1;
        }
        CARDRead(&lbl_80320C20.fileInfo, (void*)(s32)obj->vt->fn8(obj), size, 0);
        obj->field4 = (unsigned long)(s32)obj->vt->fn8(obj) + size;
        CARDClose(&lbl_80320C20.fileInfo);
        fn_8017A310(obj, path);
        if (obj != 0) {
            obj->vt->fn16(obj, 1);
        }
    }
}
