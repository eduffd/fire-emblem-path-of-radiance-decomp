/* fn_8007437C (56B, .text 0x8007437C-0x800743B4) carved from
   game/gutil_8007437C.s. Query helper: ask IsHelpProcActive about HelpWindowState
   and return 0x40 when its low byte is set, 0x10 otherwise. */

extern char HelpWindowState[];

extern int IsHelpProcActive(char* arg0);

int fn_8007437C(void) {
    return (IsHelpProcActive(HelpWindowState) & 0xff) ? 0x40 : 0x10;
}