// DolphinSDK GBAKey fragment, converted from the tracked .s to C.
// Byte source: src/DolphinSDK/GBAKey.s (DECISIONS rows 76, 174).
//
// The fragment is two original objects linked adjacently: the dsp_GBAKey
// key-decode trio (fn_80266D94/fn_80266E70/__GBAX02, __FILE__ "GBAKey.c") and
// the SDK OdemuExi2 DebuggerDriver (DB* API plus DBG* helpers). The halves
// never cross-call, so one TU emits them in fragment order and the claim
// stays .text-only.
//
// All data labels stay in their existing owners and are referenced extern
// only (row 174: no double-emit). Static helpers (DBGEXISelect,
// DBGEXIDeselect, DBGEXISync, CheckMailBox, the task->chan search) inline at
// every call site and strip; -inline all spares external-linkage functions
// (GBAGetStatus precedent, row 76), so DBGReadStatus and DBGWriteMailbox are
// emitted standalone for CheckMailBox while DBWrite carries source-level
// copies of their bodies (its three busyFlag polls and the mailbox send have
// no bl to either).

#include "GBA/GBAPriv.h"
#include <dolphin/hw_regs.h>
#include "dsp_GBAKey.h"

// Data owned by other claims; referenced, never emitted here.
extern volatile u8 lbl_803670E0;              // SendCount (.sdata)
extern __OSInterruptHandler lbl_80368B30;     // MTRCallback (.sbss)
extern void (*lbl_80368B34)(u32, OSContext*); // DBGCallback (.sbss)
extern u32 lbl_80368B38;                      // SendMailData (.sbss)
extern s32 lbl_80368B3C;                      // RecvDataLeng (.sbss)
extern u8* lbl_80368B40;                      // pEXIInputFlag (.sbss)
extern u8 lbl_80368B44;                       // EXIInputFlag (.sbss)
extern u8 lbl_802A4E18[];                     // GBA key DSP ucode blob (.data)
extern char lbl_802A5198[];                   // __FILE__ string (.data)
extern char lbl_802A51A4[];                   // OSPanic message (.data)

// Static helpers inline everywhere and strip; the DBG* bodies that survive as
// standalone functions stay external so -inline all never merges their call
// sites (DBQueryData must keep its bl to DBGReadStatus).
static BOOL DBGEXISelect(u32 v);
static BOOL DBGEXIDeselect(void);
static BOOL DBGEXISync(void);
BOOL DBGEXIImm(void* data, s32 byte_size, u32 write);
BOOL DBGReadStatus(void* param_1);
BOOL DBGWrite(u32 param1, u32* data, s32 byte_size);
BOOL DBGRead(u32 param1, u32* data, s32 byte_size);
BOOL DBGReadMailbox(void* param1);
static BOOL _DBGReadStatus(u32* param_1);
static BOOL _DBGWriteMailbox(u32 param_1);
static void CheckMailBox(void);
static s32 DspTaskToChan(DSPTaskInfo* task);
void fn_80267458(__OSInterrupt interrupt, OSContext* context);
void fn_80267498(u32 interrupt, OSContext* context);

static BOOL DBGEXISelect(u32 v)
{
    u32 regs = __EXIRegs[10];

    regs &= 0x405;
    regs |= 0x80 | (v << 4);
    __EXIRegs[10] = regs;
    return TRUE;
}

static BOOL DBGEXIDeselect(void)
{
    __EXIRegs[10] &= 0x405;
    return TRUE;
}

static BOOL DBGEXISync(void)
{
    while (__EXIRegs[13] & 1)
        ;
    return TRUE;
}

static s32 DspTaskToChan(DSPTaskInfo* task)
{
    s32 chan;
    GBAControl* gba;

    for (chan = 0; chan < 4; chan++) {
        gba = &__GBA[chan];
        if (&gba->task == task) {
            return chan;
        }
    }

    OSPanic(lbl_802A5198, 169, lbl_802A51A4);
    return -1;
}

// Inline copy of DBGReadStatus used by DBWrite; the SDK keeps the callable
// global for CheckMailBox but expands this one at its call sites.
static BOOL _DBGReadStatus(u32* param_1)
{
    BOOL total = FALSE;
    u32 value;

    if (!DBGEXISelect(4)) {
        return FALSE;
    }

    value = 0x40000000;
    total |= !DBGEXIImm((u8*)&value, 2, 1);
    total |= !DBGEXISync();
    total |= !DBGEXIImm(param_1, sizeof(param_1), 0);
    total |= !DBGEXISync();
    total |= !DBGEXIDeselect();

    return !total;
}

static BOOL _DBGWriteMailbox(u32 param_1)
{
    BOOL total = FALSE;
    u32 value;

    if (!DBGEXISelect(4)) {
        return FALSE;
    }

    value = (param_1 & 0x1fffffff) | 0xc0000000;
    total |= !DBGEXIImm((u8*)&value, sizeof(value), 1);
    total |= !DBGEXISync();
    total |= !DBGEXIDeselect();

    return !total;
}

void fn_80266D94(void* task)
{
    s32 chan = DspTaskToChan((DSPTaskInfo*)task);
    GBAControl* gba = &__GBA[chan];

    DSPSendMailToDSP(0xabba0000);
    while (DSPCheckMailToDSP())
        ;
    DSPSendMailToDSP((u32)gba->param);
    while (DSPCheckMailToDSP())
        ;
}

void fn_80266E70(void* task)
{
    s32 chan = DspTaskToChan((DSPTaskInfo*)task);

    __GBAX01(chan, 0);
}

void __GBAX02(s32 chan, u8* readbuf)
{
    GBAControl* gba = &__GBA[chan];
    GBABootInfo* bootInfo = &__GBA[chan].bootInfo;
    GBASecParam* param = gba->param;

    memcpy(param, readbuf, 4u);
    param->paletteColor = bootInfo->paletteColor;
    param->paletteSpeed = bootInfo->paletteSpeed;
    param->length = bootInfo->length;
    param->out = &param->keyA;
    DCInvalidateRange(&param->keyA, 32);
    DCFlushRange(param, 32);
    {
        DSPTaskInfo* task = &gba->task;

        task->priority = 0xFF;
        task->iram_mmem_addr = (u16*)((u32)lbl_802A4E18 + 0x80000000);
        task->iram_length = 0x380;
        task->iram_addr = 0;
        task->dsp_init_vector = 0x10;
        task->init_cb = fn_80266D94;
        task->res_cb = NULL;
        task->done_cb = fn_80266E70;
        task->req_cb = NULL;
        DSPAddTask(task);
    }
}

void DBClose(void) { }

void DBOpen(void) { }

int DBWrite(const void* data, u32 size)
{
    u32 value;
    u32 busyFlag;
    BOOL enabled;

    enabled = OSDisableInterrupts();
    do {
        _DBGReadStatus(&busyFlag);
    } while (busyFlag & 2);

    ++lbl_803670E0;

    value = ((lbl_803670E0 & 1) ? 0x1000 : 0);
    while (!DBGWrite(value | 0x1c000, (u32*)data, (size + 3) & ~3))
        ;

    do {
        _DBGReadStatus(&busyFlag);
    } while (busyFlag & 2);

    value = (lbl_803670E0 << 0x10) | 0x1f000000 | size;
    while (!_DBGWriteMailbox(value))
        ;

    do {
        while (!_DBGReadStatus(&busyFlag))
            ;
    } while (busyFlag & 2);

    OSRestoreInterrupts(enabled);

    return 0;
}

int DBRead(void* param1, u32 param2)
{
    BOOL enabled;
    u32 lVar3;

    enabled = OSDisableInterrupts();
    if (lbl_80368B38 & 0x10000) {
        lVar3 = 0x1000;
    } else {
        lVar3 = 0;
    }
    DBGRead(lVar3 + 0x1e000, param1, param2 + 3U & 0xfffffffc);
    lbl_80368B3C = 0;
    lbl_80368B44 = 0;
    OSRestoreInterrupts(enabled);
    return 0;
}

static void CheckMailBox(void)
{
    u32 local_8[2];

    DBGReadStatus(local_8);
    if (local_8[0] & 1) {
        DBGReadMailbox(local_8);
        local_8[0] &= ~0xE0000000;
        if ((local_8[0] & 0x1f000000) == 0x1f000000) {
            lbl_80368B38 = local_8[0];
            lbl_80368B3C = local_8[0] & 0x7fff;
            lbl_80368B44 = 1;
        }
    }
}

u32 DBQueryData(void)
{
    BOOL enable;

    lbl_80368B44 = 0;
    if (lbl_80368B3C == 0) {
        enable = OSDisableInterrupts();
        CheckMailBox();
        OSRestoreInterrupts(enable);
    }
    return lbl_80368B3C;
}

void DBInitInterrupts(void)
{
    __OSMaskInterrupts(0x18000);
    __OSMaskInterrupts(0x40);
    lbl_80368B34 = fn_80267498;
    __OSSetInterruptHandler(0x19, fn_80267458);
    __OSUnmaskInterrupts(0x40);
}

void DBInitComm(volatile u8** param_1, __OSInterruptHandler param_2)
{
    BOOL enabled;

    enabled = OSDisableInterrupts();
    lbl_80368B40 = &lbl_80368B44;
    *param_1 = lbl_80368B40;
    lbl_80368B30 = param_2;
    __OSMaskInterrupts(0x18000);
    __EXIRegs[10] = 0;
    OSRestoreInterrupts(enabled);
}

void fn_80267458(__OSInterrupt interrupt, OSContext* context)
{
    __PIRegs[0] = 0x1000;
    if (lbl_80368B34) {
        (*lbl_80368B34)(interrupt, context);
    }
}

void fn_80267498(u32 interrupt, OSContext* context)
{
    lbl_80368B44 = 1;
    if (lbl_80368B30) {
        (*lbl_80368B30)(0, context);
    }
}

BOOL DBGReadStatus(void* param_1)
{
    BOOL error = FALSE;
    u32 value;

    if (!DBGEXISelect(4)) {
        return FALSE;
    }

    value = 0x40000000;
    error |= !DBGEXIImm((u8*)&value, 2, 1);
    error |= !DBGEXISync();
    error |= !DBGEXIImm(param_1, sizeof(param_1), 0);
    error |= !DBGEXISync();
    error |= !DBGEXIDeselect();

    return !error;
}

BOOL DBGWrite(u32 param1, u32* data, s32 byte_size)
{
    BOOL error = FALSE;
    u32* dataPtr = (u32*)data;
    u32 value;
    u32 nextWord;

    if (!DBGEXISelect(4)) {
        return FALSE;
    }

    value = (param1 & 0x1fffc) << 8 | 0xa0000000;
    error = !DBGEXIImm((u8*)&value, sizeof(value), 1);
    error |= !DBGEXISync();

    while (byte_size != 0) {
        nextWord = *dataPtr++;

        error |= !DBGEXIImm((u8*)&nextWord, sizeof(nextWord), 1);
        error |= !DBGEXISync();

        byte_size -= 4;
        if (byte_size < 0) {
            byte_size = 0;
        }
    }

    error |= !DBGEXIDeselect();

    return !error;
}

BOOL DBGRead(u32 param1, u32* data, s32 byte_size)
{
    BOOL error = FALSE;
    u32* dataPtr = (u32*)data;
    u32 writeValue;
    u32 readValue;

    if (!DBGEXISelect(4)) {
        return FALSE;
    }

    writeValue = (u32)(param1 << 8) & 0x1fffc00 | 0x20000000;
    error |= !DBGEXIImm((u8*)&writeValue, sizeof(writeValue), 1);
    error |= !DBGEXISync();

    while (byte_size != 0) {
        error |= !DBGEXIImm((u8*)&readValue, sizeof(readValue), 0);
        error |= !DBGEXISync();

        *dataPtr++ = readValue;

        byte_size -= 4;
        if (byte_size < 0) {
            byte_size = 0;
        }
    }

    error |= !DBGEXIDeselect();

    return !error;
}

BOOL DBGReadMailbox(void* param1)
{
    BOOL error = FALSE;
    u32 local_c;

    if (!DBGEXISelect(4)) {
        return FALSE;
    }

    local_c = 0x60000000;
    error |= !DBGEXIImm((u8*)&local_c, 2, 1);
    error |= !DBGEXISync();
    error |= !DBGEXIImm(param1, sizeof(param1), 0);
    error |= !DBGEXISync();
    error |= !DBGEXIDeselect();

    return !error;
}

BOOL DBGEXIImm(void* data, s32 byte_size, u32 write)
{
    u32 writeVal;
    u32 readVal;
    int i;

    if (write) {
        writeVal = 0;
        for (i = 0; i < byte_size; ++i) {
            writeVal |= *((u8*)data + i) << ((3 - i) << 3);
        }
        __EXIRegs[14] = writeVal;
    }

    __EXIRegs[13] = 1 | (write << 2) | ((byte_size - 1U) << 4);

    DBGEXISync();
    if (!write) {
        u8* dataPtr = (u8*)data;

        readVal = __EXIRegs[14];
        for (i = 0; i < byte_size; ++i) {
            *dataPtr++ = readVal >> ((3 - i) << 3);
        }
    }

    return TRUE;
}
