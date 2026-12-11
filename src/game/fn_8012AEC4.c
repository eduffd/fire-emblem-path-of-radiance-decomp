/* fn_8012AEC4 (136B, .text 0x8012AEC4-0x8012AF4C) carved from
   game/monster_8012ADAC.s. Two sub-object touches + conditional
   notify: fn_8005F7B0(self->0x38 + 0x14, 0) then the +2 byte flag
   OR 1 on a re-read of self->0x38; fn_8005F7B0(self->0x3C + 0x14,
   0xFF) then the +2 byte flag AND 0xFE on a re-read of self->0x3C
   (rlwinm 0,24,30); fn_80049D08(self->0x3C) for side effect (result
   dead - r3 overwritten by the next call); if the low byte of
   fn_80040824() (clrlwi. 24) then fn_80044450(fn_80040844(), 1).
   The li r4,0 for the first call hoists above the frame stores. */

extern void fn_8005F7B0(void*, int);
extern int fn_80049D08(void*);
extern int fn_80040824(void);
extern void* fn_80040844(void);
extern void fn_80044450(void*, int);

struct AEC4 {
    unsigned char pad00[0x38];
    void* f38;    /* 0x38 */
    void* f3C;    /* 0x3C */
};

void fn_8012AEC4(struct AEC4* self) {
    fn_8005F7B0((char*)self->f38 + 0x14, 0);
    *(unsigned char*)((char*)self->f38 + 2) |= 1;
    fn_8005F7B0((char*)self->f3C + 0x14, 0xFF);
    *(unsigned char*)((char*)self->f3C + 2) &= 0xFE;
    fn_80049D08(self->f3C);
    if ((unsigned char)fn_80040824()) {
        fn_80044450(fn_80040844(), 1);
    }
}