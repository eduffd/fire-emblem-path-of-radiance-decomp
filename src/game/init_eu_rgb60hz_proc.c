/* InitEuRgb60HzProc (152B, .text 0x80201328-0x802013C0) carved from
   game/monster_80201174.s. EuRgb60HzProc gated init: both resource
   strings must resolve - fn_8005BA10("window/eurgb60hz.tpl") &&
   fn_8005BA10("Mess/videomode.m") (lbl_802820B8 + 0x53/+0x68; the
   clrlwi. 24 tests fix the callee as unsigned-char-returning) - then
   lazily register the window singleton fn_8006EEFC(&lbl_80368448,
   tpl) while the global is still zero (cmplwi = unsigned int decl,
   the row-2040 law), store fn_8003FCCC(videomode) into the 0x30
   field, and hand the object to ProcClearCallback. Two levers land the DOL
   shape (qwen1ad): (1) the nocse tier [-opt level=4,peep,schedule,
   nocse] defeats the address-CSE cascade - the DOL rematerializes
   lbl_802820B8+0x53/+0x68 at every site (r31-only, 16B frame) while
   default-flag CSE holds them across calls in r31/r30 (3 callee-
   saved, 32B frame); (2) the exit-first goto order (exit: declared
   before found:, the body falls off the end into the merged
   epilogue) defeats mwcc's if-goto threading - the row-2034
   found-before-notfound shape: test2 emits bne found + b exit with
   the body out-of-line, where the natural found-then-exit order
   threads to beq-exit + inline body (148B). Single long-lived local
   (arg0) takes r31; the first string's lis r4 hi-half hoists into
   the prologue. */
extern unsigned char fn_8005BA10(void*);
extern void fn_8006EEFC(void*, void*);
extern void* fn_8003FCCC(void*);
extern void ProcClearCallback(void*);
extern unsigned int lbl_80368448;
extern unsigned char lbl_802820B8[0xA4];

void InitEuRgb60HzProc(void* arg0) {
    if (!fn_8005BA10(lbl_802820B8 + 0x53)) {
        goto exit;
    }
    if (fn_8005BA10(lbl_802820B8 + 0x68)) {
        goto found;
    }
    goto exit;
exit:
    return;
found:
    if (lbl_80368448 == 0) {
        fn_8006EEFC(&lbl_80368448, lbl_802820B8 + 0x53);
    }
    *(void**)((char*)arg0 + 0x30) = fn_8003FCCC(lbl_802820B8 + 0x68);
    ProcClearCallback(arg0);
}
