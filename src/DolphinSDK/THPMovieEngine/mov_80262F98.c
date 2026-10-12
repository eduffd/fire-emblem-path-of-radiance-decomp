#include "thpmovie.h"


/* ---- fn_80262F98 (fn_80262F98.c) ---- */

typedef struct S2 S2;
struct S2 {
    u32 f0;
    u32 f4;
    u32 f8;
};

u32 fn_80262F98(u32 a, u32 b, S2* c)
{
    u32 amt;

    amt = (b + 0x1f) & ~0x1f;
    c->f8 -= amt;
    return amt;
}


/* ---- fn_80262FB0 (fn_80262FB0.c) ---- */

typedef struct N N;
struct N {
    N* next;
    u32 f4;
    u32 f8;
    u32 fC;
};

extern N lbl_80364430[0x41];
extern N* lbl_80368AD8;
extern N* lbl_80368ADC;
extern N* lbl_80368AE0;
extern u32 lbl_80368AEC;
extern u32 lbl_80368AF0;

void fn_80262FB0(void)
{
    u32 i;

    lbl_80368AE0 = 0;
    lbl_80368ADC = 0;
    lbl_80368AD8 = (N*)&lbl_80364430[0];
    for (i = 1; i < 0x40; i++) {
        lbl_80364430[i - 1].next = &lbl_80364430[i];
    }
    lbl_80364430[i - 1].next = 0;
    lbl_80368AEC = lbl_80368AF0;
}


/* ---- fn_80263074 (fn_80263074.c) ---- */



extern N lbl_80364430[0x41];
extern N* lbl_80368AD8;
extern N* lbl_80368ADC;
extern N* lbl_80368AE0;
extern u32 lbl_80368AEC;
extern S2* fn_80258AD8(void);

u8 fn_80263074(u32 size)
{
    N* found;
    u32 aligned;
    N* cur;
    N* prev;
    u32 sz;
    u32 best;
    S2* st;

    prev = 0;
    best = -1;
    aligned = (size + 0x1f) & ~0x1f;
    found = 0;
    cur = lbl_80368ADC;
    while (cur != 0) {
        sz = cur->fC;
        if (sz == aligned) {
            found = cur;
            break;
        }
        if (sz > aligned && best > sz) {
            found = cur;
            best = sz;
        }
        prev = cur;
        cur = cur->next;
    }

    if (found == 0) {
        if (lbl_80368AD8 != 0) {
            if (lbl_80368AEC - aligned >= fn_80258AD8()->f8) {
                found = lbl_80368AD8;
                lbl_80368AD8 = found->next;
                found->fC = aligned;
                found->f8 = aligned;
                lbl_80368AEC -= aligned;
                found->f4 = lbl_80368AEC;
                found->next = lbl_80368AE0;
                lbl_80368AE0 = found;
            }
        }
    } else {
        if (prev != 0) {
            prev->next = found->next;
        } else {
            lbl_80368ADC = found->next;
        }
        found->f8 = aligned;
        found->next = lbl_80368AE0;
        lbl_80368AE0 = found;
    }

    if (found == 0) {
        return 0xFF;
    }
    return (u8)(found - &lbl_80364430[0]);
}


/* ---- fn_802631AC (fn_802631AC.c) ---- */


extern N lbl_80364430[0x41];

u32 fn_802631AC(u32 id, u32* out)
{
    if (out != 0) {
        *out = lbl_80364430[id & 0xFF].f8;
    }
    return lbl_80364430[id & 0xFF].f4;
}


/* ---- fn_802631E4 (fn_802631E4.c) ---- */


extern N lbl_80364430[0x41];
extern N* lbl_80368AD8;
extern N* lbl_80368ADC;
extern N* lbl_80368AE0;
extern u32 lbl_80368AEC;
extern u32 lbl_80368AF0;

void fn_802631E4(u32 id)
{
    N* cell;
    N* cur;
    N* prev;
    N* next;
    u32 best;
    u32 lim;

    cell = &lbl_80364430[id & 0xFF];

    cur = lbl_80368AE0;
    prev = 0;
    while (cur != 0) {
        if (cur == cell) {
            if (prev != 0) {
                prev->next = cell->next;
            } else {
                lbl_80368AE0 = cell->next;
            }
            break;
        }
        prev = cur;
        cur = cur->next;
    }

    if (cell->f4 == lbl_80368AEC) {
        cell->next = lbl_80368AD8;
        lbl_80368AD8 = cell;

        best = -1;
        cur = lbl_80368AE0;
        while (cur != 0) {
            if (cur->f4 <= best) {
                best = cur->f4;
            }
            cur = cur->next;
        }

        next = lbl_80368ADC;
        while (next != 0) {
            cell = next->next;
            if (next->f4 < best) {
                lbl_80368ADC = cell;
                next->next = lbl_80368AD8;
                lbl_80368AD8 = next;
            }
            next = cell;
        }

        lim = lbl_80368AF0;
        if (best != -1) {
            lim = best;
        }
        lbl_80368AEC = lim;
    } else {
        cell->next = lbl_80368ADC;
        lbl_80368ADC = cell;
    }
}


/* ---- fn_802632DC (fn_802632DC.c) ---- */

extern void AIInitDMA(u32 addr, u32 count);
extern u32 OSGetTick(void);
extern u32 OSEnableInterrupts(void);
extern u32 OSDisableInterrupts(void);

extern u32 lbl_80368B1C;
extern u8 lbl_80368B20;
extern volatile u32 lbl_80368B0C;
extern volatile u32 lbl_80368B18;
extern volatile u32 lbl_80368B10;
extern volatile u32 lbl_80368B14;
extern void (*lbl_80368B24)(void);

void fn_802632DC(void)
{
    lbl_80368B20 = (lbl_80368B20 + 1) % 4;
    AIInitDMA(lbl_80368B1C + 0x80000000 + lbl_80368B20 * 0x280, 0x280);
    lbl_80368B0C = OSGetTick();

    if (lbl_80368B18 != 0) {
        if (lbl_80368B10 == 0) {
            lbl_80368B10 = 1;
            OSEnableInterrupts();
            lbl_80368B24();
            OSDisableInterrupts();
            lbl_80368B10 = 0;
        }
    } else {
        lbl_80368B14 = 1;
    }
}


/* ---- fn_80263384 (fn_80263384.c) ---- */

extern volatile u32 lbl_80368B18;
extern volatile u32 lbl_80368B08;

void fn_80263384(void)
{
    lbl_80368B18 = 1;
    lbl_80368B08 = 1;
}


/* ---- fn_80263394 (fn_80263394.c) ---- */

extern u32 OSEnableInterrupts(void);
extern u32 OSDisableInterrupts(void);

extern volatile u32 lbl_80368B18;
extern volatile u32 lbl_80368B14;
extern volatile u32 lbl_80368B10;
extern void (*lbl_80368B24)(void);

void fn_80263394(void)
{
    lbl_80368B18 = 1;
    if (lbl_80368B14 != 0) {
        lbl_80368B14 = 0;
        if (lbl_80368B10 == 0) {
            lbl_80368B10 = 1;
            OSEnableInterrupts();
            lbl_80368B24();
            OSDisableInterrupts();
            lbl_80368B10 = 0;
        }
    }
}


/* ---- fn_802633F8 (fn_802633F8.c) ---- */

extern void OSWakeupThread(void* queue);

extern u32 lbl_80368B00[2];

void fn_802633F8(void)
{
    OSWakeupThread(&lbl_80368B00[0]);
}


/* ---- fn_8026341C (fn_8026341C.c) ---- */

extern void DCFlushRange(void* addr, u32 size);
extern u32 fn_802637D0(u32 size);
extern void AIRegisterDMACallback(void (*callback)(void));
extern void AIInitDMA(u32 addr, u32 count);

extern u32 lbl_80368B1C;
extern volatile u32 lbl_80368B14;
extern volatile u32 lbl_80368B18;
extern volatile u32 lbl_80368B10;
extern u8 lbl_80368B20;
extern void (*lbl_80368B24)(void);

void fn_802632DC(void);

s32 fn_8026341C(void (*a)(void), u32 b, u32* out)
{
    lbl_80368B1C = fn_802637D0(0xA00);
    if (lbl_80368B1C != 0) {
        memset((void*)lbl_80368B1C, 0, 0xA00);
        DCFlushRange((void*)lbl_80368B1C, 0xA00);
        lbl_80368B20 = 1;
        lbl_80368B14 = 0;
        lbl_80368B18 = 1;
        lbl_80368B10 = 0;
        lbl_80368B24 = a;
        AIRegisterDMACallback(&fn_802632DC);
        AIInitDMA(lbl_80368B1C + 0x80000000 + lbl_80368B20 * 0x280, 0x280);
        ((u32*)lbl_8034C110)[1] = 0x20;
        *out = 0x7d00;
        return 1;
    }
    return 0;
}


/* ---- fn_802634E4 (fn_802634E4.c) ---- */
extern void AIStartDMA(void);

void fn_802634E4(void)
{
    AIStartDMA();
}


/* ---- fn_80263504 (fn_80263504.c) ---- */

extern u32 lbl_80368B1C;
extern u8 lbl_80368B20;

u32 fn_80263504(void)
{
    u8 idx;

    idx = (lbl_80368B20 + 2) % 4;
    return lbl_80368B1C + idx * 0x280;
}


/* ---- fn_80263534 (fn_80263534.c) ---- */

typedef struct Task {
    void* f0;
    u32 f4;
    u32 f8;
    u16* fC;
    u32 f10;
    u32 f14;
    u16* f18;
    u32 f1C;
    u32 f20;
    u16 f24;
    u16 f26;
    void (*f28)(void);
    void (*f2C)(void);
    void (*f30)(void);
    void (*f34)(void);
    u8 pad[0x28];
} Task;

extern void OSInitThreadQueue(void* queue);
extern void DSPInit(void);
extern void DSPAddTask(Task* task);
extern void fn_802636F4(void);
void fn_80263384(void);
void fn_80263394(void);
void fn_802633F8(void);
extern void fn_8026372C(void);

extern Task lbl_80364840;
extern u16 lbl_803648A0[0x1000];
extern u16 lbl_802A26A0[0xF60];
extern u16 lbl_803670D0;
extern volatile u32 lbl_80368B08;

s32 fn_80263534(void)
{
    lbl_80364840.fC = lbl_802A26A0;
    lbl_80364840.f10 = lbl_803670D0;
    lbl_80364840.f14 = 0;
    lbl_80364840.f18 = lbl_803648A0;
    lbl_80364840.f1C = 0x2000;
    lbl_80364840.f20 = 0;
    lbl_80364840.f24 = 0x10;
    lbl_80364840.f26 = 0x30;
    lbl_80364840.f28 = &fn_80263384;
    lbl_80364840.f2C = &fn_80263394;
    lbl_80364840.f30 = &fn_802633F8;
    lbl_80364840.f34 = 0;
    lbl_80364840.f4 = 0;

    OSInitThreadQueue(&lbl_80368B00[0]);
    DSPInit();
    DSPAddTask(&lbl_80364840);
    lbl_80368B08 = 0;
    fn_802636F4();
    while (lbl_80368B08 == 0) {}
    fn_8026372C();
    return 1;
}


/* ---- fn_80263608 (fn_80263608.c) ---- */

extern void fn_8025A3A4(u32 a, u32 b);
extern u32 fn_8026367C(void);
extern void PPCSync(void);
extern void DSPSendMailToDSP(u32 mail);
extern u32 DSPCheckMailToDSP(void);

extern u32 lbl_80368A88;
extern u16 lbl_80368A84;
extern volatile u32 lbl_80368B18;

void fn_80263608(u32 param)
{
    u32 mail;

    fn_8025A3A4(param, fn_8026367C());
    mail = lbl_80368A88;
    lbl_80368B18 = 0;
    PPCSync();
    DSPSendMailToDSP(0xBABE0000 | lbl_80368A84);
    while (DSPCheckMailToDSP() != 0) {}
    DSPSendMailToDSP(mail);
    while (DSPCheckMailToDSP() != 0) {}
}


/* ---- fn_8026367C (fn_8026367C.c) ---- */

extern u32 OSGetTick(void);

extern volatile u32 lbl_80368B0C;

u32 fn_8026367C(void)
{
    return ((OSGetTick() - lbl_80368B0C) * 8) / ((*(u32*)0x800000F8 >> 2) / 125000);
}


/* ---- fn_802636C8 (fn_802636C8.c) ---- */

extern u32 OSDisableInterrupts(void);

extern u32 lbl_80368AF8;
extern u16 lbl_80368AFC;

void fn_802636C8(u32 param)
{
    lbl_80368AF8 = OSDisableInterrupts();
    lbl_80368AFC = 1;
}


/* ---- fn_802636F4 (fn_802636F4.c) ---- */

extern u32 OSRestoreInterrupts(u32 mask);

extern u32 lbl_80368AF8;
extern u16 lbl_80368AFC;

void fn_802636F4(void)
{
    lbl_80368AFC = lbl_80368AFC - 1;
    if (lbl_80368AFC == 0) {
        OSRestoreInterrupts(lbl_80368AF8);
    }
}
