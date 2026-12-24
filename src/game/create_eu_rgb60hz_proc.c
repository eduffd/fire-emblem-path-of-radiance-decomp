/* CreateEuRgb60HzProc (88B, .text 0x802011D0-0x80201228) carved from
   game/monster_80201174.s. EuRgb60HzProc instance constructor (class
   table lbl_8029B7A4): allocates through CreateProcInstance(desc, 3), fills
   the 0x34 field with fn_800C4740() and the 0x38 field with the
   fn_800C4304 lookup of the "LOGO" string (lbl_802820B8 + 0x79), and
   returns the object - the DOL's mr r3,r31 tail before the epilogue is
   the return. Single long-lived local (obj) takes r31. */
extern void* CreateProcInstance(void*, int);
extern int fn_800C4740(void);
extern void* fn_800C4304(void*);
extern unsigned char lbl_8029B7A4[];
extern unsigned char lbl_802820B8[0xA4];

void* CreateEuRgb60HzProc(void) {
    void* obj = CreateProcInstance(&lbl_8029B7A4, 3);
    *(int*)((char*)obj + 0x34) = fn_800C4740();
    *(void**)((char*)obj + 0x38) = fn_800C4304(lbl_802820B8 + 0x79);
    return obj;
}