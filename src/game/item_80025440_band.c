/* Band 0x80025440-0x800255B8 (356B, 22 fns) from game/item_8001EF80.s.
   Tail band of small helpers: two IsHelpProcActive flag probes, two bctrl vtable
   trampolines, three lbl_80268D90 string-offset getters, constant thunks and
   one array indexer. */

extern char HelpWindowState[];
extern char lbl_80268D90[];

extern int IsHelpProcActive(void* arg0);

/* vtbl slots the two trampolines call live at 0x8 and 0xc; the callee gets
   the object as this so mwcc keeps r3 across the r12 load chain */
struct B {
    char pad0[8];
    int (*f8)(void*);
    int (*fC)(void*);
};

int fn_80025440(void) {
    return (IsHelpProcActive(HelpWindowState) & 0xFF) != 0 ? 0x40 : 0x20;
}

int fn_80025478(void) {
    return (IsHelpProcActive(HelpWindowState) & 0xFF) != 0 ? 0x40 : 0x9;
}

/* the two trampolines chain both loads through r12 with this held in r3;
   pure C splits the vptr value from the this value across two registers
   (row 858 family), so the landed inline-asm idiom from fn_80134B58.c is
   used instead */
typedef int (*TMethod)(void*);

int MenuItemCallVtableSlot8(void* arg0) {
    register void* obj;
    register TMethod method;

    obj = arg0;
    asm {
        lwz r12, 0(obj)
        lwz method, 8(r12)
    }
    return method(obj);
}

char* MenuItemStringNA(void) {
    return &lbl_80268D90[0x1a];
}

int MenuItemCallVtableSlotC(void* arg0) {
    register void* obj;
    register TMethod method;

    obj = arg0;
    asm {
        lwz r12, 0(obj)
        lwz method, 0xc(r12)
    }
    return method(obj);
}

char* fn_80025518(void) {
    return &lbl_80268D90[0x1e];
}

char* MenuItemStringHelpDefaultInfo(void) {
    return &lbl_80268D90[0x2e];
}

int fn_80025538(void) {
    return 0;
}

int fn_80025540(void) {
    return 5;
}

int fn_80025548(void) {
    return 0;
}

int fn_80025550(void) {
    return 0;
}

int fn_80025558(void) {
    return 0;
}

int fn_80025560(void) {
    return 0;
}

int fn_80025568(void) {
    return 0;
}

int fn_80025570(void) {
    return 0;
}

int fn_80025578(void) {
    return 0;
}

int fn_80025580(void) {
    return 0;
}

int fn_80025588(void) {
    return 1;
}

int fn_80025590(void) {
    return 0x10;
}

int fn_80025598(void) {
    return 0;
}

int fn_800255A0(void) {
    return 0x10;
}

int fn_800255A8(void* arg0, int arg1) {
    return ((int*)*(void**)arg0)[arg1];
}
