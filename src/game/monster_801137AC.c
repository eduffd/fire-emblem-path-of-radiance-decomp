typedef struct {
    float x;
    float y;
    float z;
} TmpVec;
typedef struct { int a; int b; int c; } TmpI3;
typedef void* (*TMethod0)(void*, void*, int);
typedef void (*TMethod1)(void*, void*, void*, float);

extern unsigned char lbl_80273DF8[];
extern float lbl_8036A184;
extern void* lbl_80368278;

extern unsigned int strlen(const char*);
extern void SetString(void* arg0, void* arg1, int arg2);
extern int fn_80199310(void);
extern void fn_800DF670(void* arg0);
extern void fn_800E4FE8(void* arg0, void* arg1, void* arg2);
extern void ConstructString(void* arg0, void* arg1, void* arg2);
extern void* fn_801992F8(void* arg0);
extern void fn_800CBF24(void* arg0, void* arg1, void* arg2);
extern void CopyStringRange(void* arg0, void* arg1, int arg2, int arg3);
extern void DestroyString(void* arg0, int arg1);
extern void ConcatString(void* arg0, void* arg1, void* arg2);
extern int fn_800DDAA4(void* arg0, void* arg1);
extern void fn_801134EC(void* arg0, void* arg1, void* arg2);
extern int fn_800DDC04(void* arg0, void* arg1);
extern void* GetStringData(void* arg0);
extern void fn_80113298(void* arg0, void* arg1, int arg2, int arg3, int arg4);
extern int CompareStringRange(void* arg0, int arg1, int arg2, void* arg3, int arg4);
extern void fn_802032CC(void* arg0, void* arg1);
extern void fn_802031CC(void* arg0, void* arg1);
extern void fn_80203184(void* arg0, void* arg1, void* arg2);
extern void fn_80147578(void* arg0, int arg1, float arg2, float arg3, float arg4);

void fn_80114124(void* mon, int arg1) {
    TmpI3 v104;
    TmpVec vF8;
    TmpVec vEC;
    TmpVec vE0;
    TmpVec vD4;
    TmpVec vC8;
    TmpVec vBC;
    TmpVec vB0;
    TmpVec vA4;
    TmpVec v98;
    TmpVec v8C;
    TmpVec vD;
    TmpVec vA;
    TmpVec vF;
    TmpVec vC;
    TmpVec vE;
    TmpVec vB;
    TmpVec vH;
    TmpVec vG;
    TmpVec vN2;
    TmpVec vN1;
    int i10;
    int iC;
    int i8;
    float px;
    float py;
    float pz;
    float gx;
    float scale;
    float p;
    float q;
    float r;
    int result;
    int result2;
    register int rarg1;
    register void* obj;
    register void* other;
    register TMethod0 method;
    register TMethod1 method2;


    asm {
        lwz r12, 0x40(obj)
        lwz method, 0x38(r12)
    }
    method(&vEC, obj, 0);
    px = vEC.x;
    py = vEC.y;
    pz = vEC.z;

    SetString((char*)mon + 0x16C, lbl_80273DF8 + 0x1C, strlen((char*)lbl_80273DF8 + 0x1C));

    if (*(void**)((char*)mon + 0x11C) != 0) {
        result = fn_80199310();
        fn_800DF670(*(void**)((char*)mon + 0x11C));
        if (result == 3) {
            fn_800E4FE8(*(void**)((char*)mon + 0x11C), mon, lbl_80273DF8 + 0xEE);
        } else {
            fn_800E4FE8(*(void**)((char*)mon + 0x11C), mon, lbl_80273DF8 + 0xF5);
        }
        ConstructString(&vA4, lbl_80273DF8 + 0xFC, &iC);
        fn_800CBF24(&vB0, fn_801992F8(*(void**)((char*)mon + 0x11C)), &vA4);
        CopyStringRange((char*)mon + 0x154, &vB0, 0, -1);
        DestroyString(&vB0, -1);
        DestroyString(&vA4, -1);
    }

    ConcatString(&vBC, (char*)mon + 0x154, lbl_80273DF8 + 0xFE);
    result = fn_800DDAA4(*(void**)((char*)mon + 0xDC), &vBC);
    DestroyString(&vBC, -1);
    if (result == 0) {
        *(unsigned char*)((char*)mon + 0x1A4) = 1;
    }

    ConstructString(&vE0, lbl_80273DF8 + 0x444, &i10);
    fn_801134EC(&vD4, mon, &vE0);
    CopyStringRange(&v104, &vD4, 0, -1);
    DestroyString(&vD4, -1);
    DestroyString(&vE0, -1);

    if (rarg1 == 0) {
        SetString((char*)mon + 0x16C, lbl_80273DF8 + 0x43F, strlen((char*)lbl_80273DF8 + 0x43F));
    } else {
        ConstructString(&v8C, lbl_80273DF8 + 0x49D, &i8);
        fn_800CB8A4(&v98, (char*)mon + 0x154, &v8C);
        result2 = fn_800DDC04(*(void**)((char*)mon + 0xDC), &v98);
        DestroyString(&v98, -1);
        DestroyString(&v8C, -1);
        if (result2 == 0) {
            SetString((char*)mon + 0x16C, lbl_80273DF8 + 0x43F, strlen((char*)lbl_80273DF8 + 0x43F));
        }
    }

    fn_80113298(mon, GetStringData(&v104), *(int*)((char*)mon + 0x188), 0, 1);

    if (CompareStringRange(&v104, 0, v104.a, lbl_80273DF8 + 0x49D, strlen((char*)lbl_80273DF8 + 0x49D)) == 0) {
        SetString((char*)mon + 0x160, lbl_80273DF8 + 0x1C, strlen((char*)lbl_80273DF8 + 0x1C));
    } else {
        SetString((char*)mon + 0x160, lbl_80273DF8 + 0x444, strlen((char*)lbl_80273DF8 + 0x444));
    }

    other = *(void**)((char*)mon + 0x118);
    vF8.x = lbl_8036A184;
    vF8.y = lbl_8036A184;
    vF8.z = lbl_8036A184;
    if (other != 0) {
        vE.x = vE.y = vE.z = vB.x = vB.y = vB.z = lbl_8036A184;
        asm {
            lwz r12, 0x40(obj)
            lwz method, 0x38(r12)
        }
        method(&vA, obj, 0);
        vB.x = vC.x = vA.x;
        vB.y = vC.y = vA.y;
        vB.z = vC.z = vA.z;
        asm {
            lwz r12, 0x40(other)
            lwz method, 0x38(r12)
        }
        method(&vD, other, 0);
        vF.x = vE.x = vD.x;
        vF.y = vE.y = vD.y;
        vF.z = vE.z = vD.z;
        fn_802032CC(&vC, &vF);
    }

    scale = *(float*)((char*)lbl_80368278 + 0xE0);
    if (lbl_8036A184 < *(float*)((char*)mon + 0x128) * scale) {
        if (*(void**)((char*)mon + 0x118) == 0) {
            p = *(float*)((char*)mon + 0x48);
            q = lbl_8036A184;
            r = *(float*)((char*)mon + 0x50);
        } else {
            register void* other2;
            asm {
                lwz r12, 0x40(obj)
                lwz method, 0x38(r12)
            }
            method(&vG, obj, 0);
            gx = vG.x;
            other2 = *(void**)((char*)mon + 0x118);
            asm {
                lwz r12, 0x40(other2)
                lwz method, 0x38(r12)
            }
            method(&vH, other2, 0);
            vN1.z = vN1.y = lbl_8036A184;
            vN1.x = vH.x - (vG.x - *(float*)((char*)mon + 0x48));
            vN2.z = vN2.y = lbl_8036A184;
            vN2.x = -*(float*)((char*)mon + 0x60);
            fn_802031CC(&vN2, &vN2);
            fn_80203184(&vN1, &vN2, &vN1);
            p = vN1.x;
            q = lbl_8036A184;
            r = lbl_8036A184;
        }
        vF8.x = p;
        vF8.y = q;
        vF8.z = r;
        vC8 = vF8;
        asm {
            lwz r12, 0x40(obj)
            lwz method2, 0x40(r12)
        }
        method2(obj, &vC8, lbl_80368278, *(float*)((char*)lbl_80368278 + 0xE4));
    }

    *(int*)((char*)mon + 0x140) = 0;
    fn_80147578(lbl_80273DF8 + 0x4A7, 100, px, py, pz);
    *(unsigned char*)((char*)mon + 0x1A4) = 1;
    DestroyString(&v104, -1);
}

void fn_801137AC(void) {}
void fn_8011386C(void) {}
void fn_80113878(void) {}
void fn_8011388C(void) {}
void fn_80113894(void) {}
void fn_801138E8(void) {}
void fn_8011390C(void) {}
void fn_80113930(void) {}
void fn_80113A24(void) {}
void fn_80113BA0(void) {}
void fn_80113C84(void) {}
void fn_80113F68(void) {}
void fn_80113F88(void) {}
void fn_80114078(void) {}
void fn_801146BC(void) {}
void fn_80114840(void) {}
void fn_80114AF0(void) {}
void fn_80115264(void) {}
void fn_80115AF0(void) {}
void fn_80115C0C(void) {}
void fn_8011631C(void) {}
void fn_8011654C(void) {}
void fn_80116580(void) {}
void fn_801165B4(void) {}
void fn_80116604(void) {}
void fn_8011660C(void) {}
void fn_8011662C(void) {}
void fn_801166C4(void) {}
void fn_80116760(void) {}
void fn_801167BC(void) {}
void fn_801168F4(void) {}
void fn_80116944(void) {}
void fn_80116988(void) {}
void fn_80116F84(void) {}
void fn_80116FE8(void) {}
void fn_801179DC(void) {}
void fn_80117A94(void) {}
void fn_80117CC0(void) {}
void fn_80117CCC(void) {}
void fn_80117D20(void) {}
void fn_80117D80(void) {}
void fn_80117F1C(void) {}
void fn_80117F54(void) {}
void fn_80117F98(void) {}
void fn_80118170(void) {}
void fn_801181D0(void) {}
void fn_801181F8(void) {}
void fn_8011824C(void) {}
void fn_8011829C(void) {}
void fn_80118308(void) {}
void fn_80118388(void) {}
void fn_801183C0(void) {}
void fn_80118404(void) {}
void fn_8011843C(void) {}
void fn_80118470(void) {}
void fn_801184A8(void) {}
void fn_801184DC(void) {}
void fn_8011868C(void) {}
void fn_801186E4(void) {}
void fn_80118B7C(void) {}
void fn_80118C1C(void) {}
void fn_80118C84(void) {}
void fn_801196A8(void) {}
void fn_80119738(void) {}
void fn_80119768(void) {}
void fn_80119884(void) {}
void fn_8011A0CC(void) {}
void fn_8011A184(void) {}
void fn_8011A2FC(void) {}
void fn_8011A470(void) {}
void fn_8011A4E4(void) {}
void fn_8011A694(void) {}
void fn_8011A7FC(void) {}
void fn_8011AB38(void) {}
void fn_8011AB98(void) {}
void fn_8011ABC0(void) {}
void fn_8011AC10(void) {}
void fn_8011AC44(void) {}
void fn_8011AC78(void) {}
void fn_8011ACFC(void) {}
void fn_8011AE2C(void) {}
void fn_8011AE6C(void) {}
void fn_8011B204(void) {}
void fn_8011B2EC(void) {}
void fn_8011B310(void) {}
