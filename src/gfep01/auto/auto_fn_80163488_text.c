extern void fn_80163488(...);
extern void fn_801645CC(...);
extern void fn_801645E0(...);
extern unsigned char lbl_8033ACE8;
extern unsigned char lbl_80375E60;
extern unsigned char lbl_80375E68;
extern unsigned char lbl_80375E70;
extern unsigned char lbl_80375E78;
extern unsigned char lbl_80375E80;
extern unsigned char lbl_80375E88;
extern unsigned char lbl_80375E90;
extern unsigned char lbl_80375E98;
extern unsigned char lbl_80375EA0;
extern unsigned char lbl_80375EA8;
extern unsigned char lbl_80375EB0;
extern unsigned char lbl_80375EB8;
extern unsigned char lbl_80375EC0;
extern unsigned char lbl_80375EC8;
extern unsigned char lbl_80375ED0;
extern unsigned char lbl_80375ED8;
extern unsigned char lbl_80375EE0;
extern unsigned char lbl_80375EE8;
extern unsigned char lbl_80375EF0;
extern unsigned char lbl_80375EF8;
extern unsigned char lbl_80375F00;
extern unsigned char lbl_80375F08;
extern unsigned char lbl_80375F10;
extern unsigned char lbl_80375F18;
extern unsigned char lbl_80375F20;
extern unsigned char lbl_80375F28;
extern unsigned char lbl_80375F30;
extern unsigned char lbl_80375F38;
extern unsigned char lbl_80375F40;
extern unsigned char lbl_80375F48;
extern unsigned char lbl_80375F50;
extern unsigned char lbl_80375F58;
extern unsigned char lbl_80375F60;
extern unsigned char lbl_80375F68;
extern unsigned char lbl_80375F70;
extern unsigned char lbl_80375F78;
extern unsigned char lbl_80375F80;
extern unsigned char lbl_80375F88;
extern unsigned char lbl_80375F90;
extern unsigned char lbl_80375F98;
extern unsigned char lbl_80375FA0;
extern unsigned char lbl_80375FA8;
extern unsigned char lbl_80375FB0;
extern unsigned char lbl_80375FB8;
extern unsigned char lbl_80375FC0;
extern unsigned char lbl_80375FC8;
extern unsigned char lbl_80375FD0;
extern unsigned char lbl_80375FD8;
extern unsigned char lbl_80375FE0;
extern unsigned char lbl_80375FE8;
extern unsigned char lbl_80375FF0;
extern unsigned char lbl_80375FF8;
extern unsigned char lbl_80376000;
extern unsigned char lbl_80376008;
extern unsigned char lbl_80376010;
extern unsigned char lbl_80376018;
extern unsigned char lbl_80376020;
extern unsigned char lbl_80376028;
extern unsigned char lbl_80376030;
extern unsigned char lbl_80376038;
extern unsigned char lbl_80376040;
extern unsigned char lbl_80376048;
extern unsigned char lbl_80376050;
extern unsigned char lbl_80376058;
extern unsigned char lbl_80376060;
extern unsigned char lbl_80376068;
extern unsigned char lbl_80376070;
extern unsigned char lbl_80376078;
extern unsigned char lbl_80376080;
extern unsigned char lbl_80376088;
extern unsigned char lbl_80376090;
extern unsigned char lbl_80376098;
extern unsigned char lbl_803760A0;
extern unsigned char lbl_803760A8;
extern unsigned char lbl_803760B0;
extern unsigned char lbl_803760B8;
extern unsigned char lbl_803760C0;
extern unsigned char lbl_803760C8;
extern unsigned char lbl_803760D0;
extern unsigned char lbl_803760D8;
extern unsigned char lbl_803760E0;
extern unsigned char lbl_803760E8;
extern unsigned char lbl_803760F0;
extern unsigned char lbl_803760F8;
extern unsigned char lbl_80376100;
extern unsigned char lbl_80376108;
extern unsigned char lbl_80376110;
extern unsigned char lbl_80376118;
extern unsigned char lbl_80376120;
extern unsigned char lbl_80376128;
extern unsigned char lbl_80376130;
extern unsigned char lbl_80376138;
extern unsigned char lbl_80376140;
extern unsigned char lbl_80376148;
extern unsigned char lbl_80376150;
extern unsigned char lbl_80376158;
extern unsigned char lbl_80376160;
extern unsigned char lbl_80376168;
extern unsigned char lbl_80376170;
extern unsigned char lbl_80376178;
extern unsigned char lbl_80376180;
extern unsigned char lbl_80376188;
extern unsigned char lbl_80376190;
extern unsigned char lbl_80376198;
extern unsigned char lbl_803761A0;
extern unsigned char lbl_803761A8;
extern unsigned char lbl_803761B0;
extern unsigned char lbl_803761B8;
extern unsigned char lbl_803761C0;
extern unsigned char lbl_803761C8;
extern unsigned char lbl_803761D0;
extern unsigned char lbl_803761D8;
extern unsigned char lbl_803761E0;
extern unsigned char lbl_803761E8;
extern unsigned char lbl_803761F0;
extern unsigned char lbl_803761F8;
extern unsigned char lbl_80376200;
extern unsigned char lbl_80376208;
extern unsigned char lbl_80376210;
extern unsigned char lbl_80376218;
extern unsigned char lbl_80376220;
extern unsigned char lbl_80376228;
extern unsigned char lbl_80376230;
extern unsigned char lbl_80376238;
extern unsigned char lbl_80376240;
extern unsigned char lbl_80376248;
extern unsigned char lbl_80376250;
extern unsigned char lbl_80376258;
extern unsigned char lbl_80376260;
extern unsigned char lbl_80376268;
extern unsigned char lbl_80376270;
extern unsigned char lbl_80376278;
extern unsigned char lbl_80376280;
extern unsigned char lbl_80376288;
extern unsigned char lbl_80376290;
extern unsigned char lbl_80376298;
extern unsigned char lbl_803762A0;
extern unsigned char lbl_803762A8;
extern unsigned char lbl_803762B0;
extern unsigned char lbl_803762B8;
extern unsigned char lbl_803762C0;
extern unsigned char lbl_803762C8;
extern unsigned char lbl_803762D0;
extern unsigned char lbl_803762D8;
extern unsigned char lbl_803762E0;
extern unsigned char lbl_803762E8;
extern unsigned char lbl_803762F0;
extern unsigned char lbl_803762F8;
extern unsigned char lbl_80376300;
extern unsigned char lbl_80376308;
extern unsigned char lbl_80376310;
extern unsigned char lbl_80376318;
extern unsigned char lbl_80376320;
extern unsigned char lbl_80376328;
extern unsigned char lbl_80376330;
extern unsigned char lbl_80376338;
extern unsigned char lbl_80376340;
extern unsigned char lbl_80376348;
extern unsigned char lbl_80376350;
extern unsigned char lbl_80376358;
extern unsigned char lbl_80376360;
extern unsigned char lbl_80376368;
extern unsigned char lbl_80376370;

asm void fn_80163488(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_8033ACE8@ha
    la r3, lbl_80375E60
    stw r0, 0x54(r1)
    li r5, 0x1
    li r6, 0x261
    li r7, 0x29
    stw r31, 0x4c(r1)
    addi r31, r4, lbl_8033ACE8@l
    li r4, 0x1
    bl fn_801645E0
    la r3, lbl_80375E68
    li r4, 0x15e
    li r5, 0x2a
    li r6, 0x266
    li r7, 0x7f
    bl fn_801645E0
    la r3, lbl_80375E70
    li r4, 0x15e
    li r5, 0x80
    li r6, 0x266
    li r7, 0x9a
    bl fn_801645E0
    la r3, lbl_80375E78
    li r4, 0x15e
    li r5, 0x80
    li r6, 0x266
    li r7, 0x9a
    bl fn_801645E0
    la r3, lbl_80375E80
    li r4, 0x0
    li r5, 0x0
    li r6, 0x160
    li r7, 0x88
    bl fn_801645E0
    la r3, lbl_80375E88
    li r4, 0x0
    li r5, 0x0
    li r6, 0x110
    li r7, 0x80
    bl fn_801645E0
    la r3, lbl_80375E90
    li r4, 0x0
    li r5, 0x0
    li r6, 0x160
    li r7, 0x88
    bl fn_801645E0
    la r3, lbl_80375E98
    li r4, 0x0
    li r5, 0x0
    li r6, 0x110
    li r7, 0x80
    bl fn_801645E0
    la r3, lbl_80375EA0
    li r4, 0x15e
    li r5, 0xb6
    li r6, 0x226
    li r7, 0xc6
    bl fn_801645E0
    la r3, lbl_80375EA8
    li r4, 0x15e
    li r5, 0xc7
    li r6, 0x16e
    li r7, 0xcf
    bl fn_801645E0
    la r3, lbl_80375EB0
    li r4, 0x17f
    li r5, 0xc7
    li r6, 0x180
    li r7, 0xcf
    bl fn_801645E0
    la r3, lbl_80375EB8
    li r4, 0x16f
    li r5, 0xc7
    li r6, 0x17e
    li r7, 0xcf
    bl fn_801645E0
    la r3, lbl_80375EC0
    li r4, 0x15e
    li r5, 0xd0
    li r6, 0x16e
    li r7, 0xd8
    bl fn_801645E0
    la r3, lbl_80375EC8
    li r4, 0x17f
    li r5, 0xd0
    li r6, 0x180
    li r7, 0xd8
    bl fn_801645E0
    la r3, lbl_80375ED0
    li r4, 0x16f
    li r5, 0xd0
    li r6, 0x17e
    li r7, 0xd8
    bl fn_801645E0
    la r3, lbl_80375ED8
    li r4, 0x0
    li r5, 0x0
    li r6, 0xf8
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80375EE0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x19
    li r7, 0xd
    bl fn_801645E0
    la r3, lbl_80375EE8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x19
    li r7, 0xd
    bl fn_801645E0
    la r3, lbl_80375EF0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80375EF8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80375F00
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x5
    bl fn_801645E0
    la r3, lbl_80375F08
    li r4, 0x0
    li r5, 0x0
    li r6, 0x19
    li r7, 0xd
    bl fn_801645E0
    la r3, lbl_80375F10
    li r4, 0x0
    li r5, 0x0
    li r6, 0x19
    li r7, 0xd
    bl fn_801645E0
    la r3, lbl_80375F18
    li r4, 0x0
    li r5, 0x0
    li r6, 0x20
    li r7, 0xc
    bl fn_801645E0
    la r3, lbl_80375F20
    li r4, 0x0
    li r5, 0x0
    li r6, 0x20
    li r7, 0x10
    bl fn_801645E0
    la r3, lbl_80375F28
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80375F30
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80375F38
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x7
    bl fn_801645E0
    la r3, lbl_80375F40
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x7
    bl fn_801645E0
    la r3, lbl_80375F48
    li r4, 0x0
    li r5, 0x0
    li r6, 0x20
    li r7, 0xc
    bl fn_801645E0
    la r3, lbl_80375F50
    li r4, 0x0
    li r5, 0x0
    li r6, 0x20
    li r7, 0x10
    bl fn_801645E0
    la r3, lbl_80375F58
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x10
    bl fn_801645E0
    la r3, lbl_80375F60
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x10
    bl fn_801645E0
    la r3, lbl_80375F68
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80375F70
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80375F78
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x7
    bl fn_801645E0
    la r3, lbl_80375F80
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x7
    bl fn_801645E0
    la r3, lbl_80375F88
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x10
    bl fn_801645E0
    la r3, lbl_80375F90
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x10
    bl fn_801645E0
    la r3, lbl_80375F98
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x12
    bl fn_801645E0
    la r3, lbl_80375FA0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x20
    bl fn_801645E0
    la r3, lbl_80375FA8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x90
    li r7, 0x4
    bl fn_801645E0
    la r3, lbl_80375FB0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80375FB8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80375FC0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80375FC8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80375FD0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x5
    bl fn_801645E0
    la r3, lbl_80375FD8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80375FE0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80375FE8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80375FF0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80375FF8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x2
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376000
    li r4, 0x0
    li r5, 0x0
    li r6, 0x2
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376008
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x6
    bl fn_801645E0
    la r3, lbl_80376010
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x6
    bl fn_801645E0
    la r3, lbl_80376018
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376020
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376028
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376030
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376038
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376040
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376048
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x4
    bl fn_801645E0
    la r3, lbl_80376050
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x4
    bl fn_801645E0
    la r3, lbl_80376058
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376060
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376068
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376070
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376078
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376080
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376088
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x4
    bl fn_801645E0
    la r3, lbl_80376090
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x4
    bl fn_801645E0
    la r3, lbl_80376098
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_803760A0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_803760A8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_803760B0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_803760B8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_803760C0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_803760C8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x7
    bl fn_801645E0
    la r3, lbl_803760D0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x7
    bl fn_801645E0
    la r3, lbl_803760D8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_803760E0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_803760E8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x20
    bl fn_801645E0
    la r3, lbl_803760F0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x20
    bl fn_801645E0
    la r3, lbl_803760F8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376100
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376108
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x20
    bl fn_801645E0
    la r3, lbl_80376110
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x20
    bl fn_801645E0
    la r3, lbl_80376118
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x20
    bl fn_801645E0
    la r3, lbl_80376120
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x20
    bl fn_801645E0
    la r3, lbl_80376128
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376130
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376138
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376140
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376148
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376150
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376158
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376160
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376168
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376170
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376178
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376180
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376188
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376190
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376198
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_803761A0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_803761A8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_803761B0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x48
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_803761B8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_803761C0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xf8
    li r7, 0x10
    bl fn_801645E0
    la r3, lbl_803761C8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x60
    li r7, 0x30
    bl fn_801645E0
    la r3, lbl_803761D0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x108
    li r7, 0x60
    bl fn_801645E0
    la r3, lbl_803761D8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x108
    li r7, 0x60
    bl fn_801645E0
    la r3, lbl_803761E0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x110
    li r7, 0x7d
    bl fn_801645E0
    la r3, lbl_803761E8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x24
    bl fn_801645E0
    la r3, lbl_803761F0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0x24
    bl fn_801645E0
    la r3, lbl_803761F8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x130
    li r7, 0x3a
    bl fn_801645E0
    la r3, lbl_80376200
    li r4, 0x0
    li r5, 0x0
    li r6, 0x100
    li r7, 0x55
    bl fn_801645E0
    la r3, lbl_80376208
    li r4, 0x0
    li r5, 0x0
    li r6, 0xe9
    li r7, 0x47
    bl fn_801645E0
    la r3, lbl_80376210
    li r4, 0x0
    li r5, 0x0
    li r6, 0x260
    li r7, 0x18
    bl fn_801645E0
    la r3, lbl_80376218
    li r4, 0x0
    li r5, 0x0
    li r6, 0x260
    li r7, 0x19
    bl fn_801645E0
    la r3, lbl_80376220
    li r4, 0x0
    li r5, 0x0
    li r6, 0x70
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376228
    li r4, 0x0
    li r5, 0x0
    li r6, 0x60
    li r7, 0x40
    bl fn_801645E0
    la r3, lbl_80376230
    li r4, 0x0
    li r5, 0x0
    li r6, 0x130
    li r7, 0x3a
    bl fn_801645E0
    la r3, lbl_80376238
    li r4, 0x0
    li r5, 0x0
    li r6, 0x130
    li r7, 0x3f
    bl fn_801645E0
    la r3, lbl_80376240
    li r4, 0x0
    li r5, 0x0
    li r6, 0x130
    li r7, 0x38
    bl fn_801645E0
    la r3, lbl_80376248
    li r4, 0x1
    li r5, 0x1
    li r6, 0x13
    li r7, 0x1f
    bl fn_801645E0
    la r3, lbl_80376250
    li r4, 0x0
    li r5, 0x0
    li r6, 0xf
    li r7, 0x17
    bl fn_801645E0
    la r3, lbl_80376258
    li r4, 0x0
    li r5, 0x0
    li r6, 0xa
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376260
    li r4, 0x0
    li r5, 0x0
    li r6, 0xa
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376268
    li r4, 0x0
    li r5, 0x0
    li r6, 0xa
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376270
    li r4, 0x0
    li r5, 0x0
    li r6, 0xb
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376278
    li r4, 0x0
    li r5, 0x0
    li r6, 0xb
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376280
    li r4, 0x0
    li r5, 0x0
    li r6, 0xb
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376288
    li r4, 0x0
    li r5, 0x0
    li r6, 0x120
    li r7, 0x1b
    bl fn_801645E0
    la r3, lbl_80376290
    li r4, 0x0
    li r5, 0x0
    li r6, 0x94
    li r7, 0x10
    bl fn_801645E0
    la r3, lbl_80376298
    li r4, 0x4
    li r5, 0x0
    li r6, 0x98
    li r7, 0x10
    bl fn_801645E0
    la r3, lbl_803762A0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x6c
    li r7, 0x10
    bl fn_801645E0
    la r3, lbl_803762A8
    li r4, 0x4
    li r5, 0x0
    li r6, 0x70
    li r7, 0x10
    bl fn_801645E0
    la r3, lbl_803762B0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x80
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_803762B8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x120
    li r7, 0x1b
    bl fn_801645E0
    la r3, lbl_803762C0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4a
    li r7, 0x1c0
    bl fn_801645E0
    la r3, lbl_803762C8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x9a
    li r7, 0x24
    bl fn_801645E0
    la r3, lbl_803762D0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x9a
    li r7, 0x24
    bl fn_801645E0
    la r3, lbl_803762D8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x230
    li r7, 0x20
    bl fn_801645E0
    la r3, lbl_803762E0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x64
    li r7, 0x22
    bl fn_801645E0
    la r3, lbl_803762E8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x5c
    li r7, 0x1d
    bl fn_801645E0
    la r3, lbl_803762F0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x70
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_803762F8
    li r4, 0x0
    li r5, 0x0
    li r6, 0x10
    li r7, 0x10
    bl fn_801645E0
    la r3, lbl_80376300
    li r4, 0x0
    li r5, 0x0
    li r6, 0xd6
    li r7, 0x10
    bl fn_801645E0
    la r3, lbl_80376308
    li r4, 0x0
    li r5, 0x0
    li r6, 0x118
    li r7, 0x40
    bl fn_801645E0
    la r3, lbl_80376310
    li r4, 0x0
    li r5, 0x0
    li r6, 0x64
    li r7, 0x22
    bl fn_801645E0
    la r3, lbl_80376318
    li r4, 0x0
    li r5, 0x0
    li r6, 0x64
    li r7, 0x22
    bl fn_801645E0
    la r3, lbl_80376320
    li r4, 0x0
    li r5, 0x0
    li r6, 0xdb
    li r7, 0x12
    bl fn_801645E0
    la r3, lbl_80376328
    li r4, 0x0
    li r5, 0x0
    li r6, 0x108
    li r7, 0x20
    bl fn_801645E0
    la r3, lbl_80376330
    li r4, 0x0
    li r5, 0x0
    li r6, 0x70
    li r7, 0x8
    bl fn_801645E0
    la r3, lbl_80376338
    li r4, 0x0
    li r5, 0x0
    li r6, 0x5
    li r7, 0xd
    bl fn_801645E0
    la r3, lbl_80376340
    li r4, 0x0
    li r5, 0x0
    li r6, 0x8
    li r7, 0xd
    bl fn_801645E0
    la r3, lbl_80376348
    li r4, 0x0
    li r5, 0x0
    li r6, 0x5
    li r7, 0xd
    bl fn_801645E0
    la r3, lbl_80376350
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1e0
    li r7, 0x100
    bl fn_801645E0
    la r3, lbl_80376358
    li r4, 0x0
    li r5, 0x0
    li r6, 0xc0
    li r7, 0x58
    bl fn_801645E0
    la r3, lbl_80376360
    li r4, 0x0
    li r5, 0x0
    li r6, 0xc0
    li r7, 0x30
    bl fn_801645E0
    la r3, lbl_80376368
    li r4, 0x0
    li r5, 0x0
    li r6, 0xa0
    li r7, 0x20
    bl fn_801645E0
    addi r3, r1, 0x3c
    li r4, 0xb3
    li r5, 0x9a
    li r6, 0x56
    li r7, 0xff
    bl fn_801645CC
    lwz r0, 0x3c(r1)
    addi r3, r1, 0x38
    li r4, 0x9b
    li r5, 0x7f
    stw r0, lbl_80376370(r0)
    li r6, 0x37
    li r7, 0xff
    bl fn_801645CC
    lwz r0, 0x38(r1)
    la r5, lbl_80376370
    addi r3, r1, 0x34
    li r4, 0xfe
    stw r0, 0x4(r5)
    li r5, 0xfe
    li r6, 0xfb
    li r7, 0xff
    bl fn_801645CC
    lwz r0, 0x34(r1)
    addi r3, r1, 0x30
    li r4, 0xd7
    li r5, 0xc2
    stw r0, 0x0(r31)
    li r6, 0x6e
    li r7, 0xff
    bl fn_801645CC
    lwz r0, 0x30(r1)
    addi r5, r31, 0x0
    addi r3, r1, 0x2c
    li r4, 0xfe
    stw r0, 0x4(r5)
    li r5, 0xfe
    li r6, 0xfb
    li r7, 0xff
    bl fn_801645CC
    lwz r0, 0x2c(r1)
    addi r5, r31, 0x0
    addi r3, r1, 0x28
    li r4, 0xd7
    stw r0, 0x8(r5)
    li r5, 0xc2
    li r6, 0x6e
    li r7, 0xff
    bl fn_801645CC
    lwz r0, 0x28(r1)
    addi r5, r31, 0x0
    addi r3, r1, 0x24
    li r4, 0x0
    stw r0, 0xc(r5)
    li r5, 0x4
    li r6, 0x5f
    li r7, 0xff
    bl fn_801645CC
    lwz r0, 0x24(r1)
    addi r3, r1, 0x20
    li r4, 0x0
    li r5, 0x4
    stw r0, 0x10(r31)
    li r6, 0x5f
    li r7, 0xff
    bl fn_801645CC
    lwz r0, 0x20(r1)
    addi r5, r31, 0x10
    addi r3, r1, 0x1c
    li r4, 0x0
    stw r0, 0x4(r5)
    li r5, 0x5c
    li r6, 0x9c
    li r7, 0xff
    bl fn_801645CC
    lwz r0, 0x1c(r1)
    addi r5, r31, 0x10
    addi r3, r1, 0x18
    li r4, 0x0
    stw r0, 0x8(r5)
    li r5, 0x5c
    li r6, 0x9c
    li r7, 0xff
    bl fn_801645CC
    lwz r0, 0x18(r1)
    addi r5, r31, 0x10
    addi r3, r1, 0x14
    li r4, 0x0
    stw r0, 0xc(r5)
    li r5, 0x0
    li r6, 0x1c
    li r7, 0xff
    bl fn_801645CC
    lwz r0, 0x14(r1)
    addi r3, r1, 0x10
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x20(r31)
    li r6, 0x1c
    li r7, 0xff
    bl fn_801645CC
    lwz r0, 0x10(r1)
    addi r5, r31, 0x20
    addi r3, r1, 0xc
    li r4, 0x0
    stw r0, 0x4(r5)
    li r5, 0x4
    li r6, 0x5f
    li r7, 0xff
    bl fn_801645CC
    lwz r0, 0xc(r1)
    addi r5, r31, 0x20
    addi r3, r1, 0x8
    li r4, 0x0
    stw r0, 0x8(r5)
    li r5, 0x4
    li r6, 0x5f
    li r7, 0xff
    bl fn_801645CC
    lwz r0, 0x8(r1)
    addi r3, r31, 0x20
    stw r0, 0xc(r3)
    lwz r31, 0x4c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270860 = (TInitFunc)fn_80163488;
