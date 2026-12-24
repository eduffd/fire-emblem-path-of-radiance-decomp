/* fn_801CA1DC (88B, .text 0x801CA1DC-0x801CA234) carved from
   game/monster_801CA1DC.s (FIED-21 Wave 1, lane fied21-w5). Three-call chain,
   natural C, first-spelling EXACT: the 0x8(r1) local is fn_801CB280's target
   (which forwards fn_800C9B6C(&local, arg1+0x54)), then fn_8011CAAC through
   *(arg0+0x430), then the DestroyString(&local, -1) release the batch's other
   units share. */

extern void fn_801CB280(void* arg0, int arg1);
extern void fn_8011CAAC(void* arg0, void* arg1, int arg2);
extern void DestroyString(void* arg0, int arg1);

void fn_801CA1DC(void* arg0, int arg1) {
    char local[0x10];

    fn_801CB280(local, arg1);
    fn_8011CAAC(*(void**)((char*)arg0 + 0x430), local, arg1);
    DestroyString(local, -1);
}
