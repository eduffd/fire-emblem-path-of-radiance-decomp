extern void StartSoundEffect(void* arg, unsigned long size);
extern void fn_800725F8(unsigned long arg);
extern unsigned char lbl_80269070_audio[];
extern unsigned char lbl_802EF4C8[0x20];

void fn_80028EC8(unsigned long arg) {
    if (lbl_802EF4C8[8] != 0x24 && lbl_802EF4C8[8] != 0x2D) {
        StartSoundEffect(lbl_80269070_audio + 0xF0, 0x64);
        fn_800725F8(arg);
    }
}
