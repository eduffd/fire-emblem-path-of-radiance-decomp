/* Carve of game/monster_80165258.s band 3 (pilot lane d50-pa):
   .text 0x801658DC-0x80165B04, fns SetObjectText (80B) + fn_8016592C (168B) +
   fn_801659D4 (152B) + fn_80165A6C (152B), 552B byte-exact. The three
   fn_801659xX store chains reproduce the DOL's right-spanning nested re-tests:
   every guard branch folds to the same CR0 from mr. r30,r3, except after
   DestroyString where CR0 is clobbered and the guard re-compares with cmplwi.
   SetObjectText colors str->r31 before self->r30 (declaration order). */

extern char* GetStringData(char* arg0);
extern void DestroyString(void* arg0, int arg1);
extern void SetString(void* arg0, void* arg1, int arg2);
extern char* ResolveMessageText(char* arg0);
extern void OperatorDelete(void* arg0);
extern unsigned int strlen(const char* arg0);

extern char lbl_80293C00[];
extern char lbl_80293C2C[];
extern char lbl_80293C58[];
extern char lbl_80293C84[];
extern char lbl_80292230[];
extern char lbl_8028FDB0[];

void SetObjectText(void* arg0, char* arg1) {
    char* str;
    void* self;
    str = ResolveMessageText(arg1);
    self = arg0;
    SetString((char*)self + 0x3c, str, strlen(str));
}

void* fn_8016592C(void* arg0, int arg1) {
    void* self = arg0;
    if (self != 0) {
        *(void**)self = lbl_80293C00;
        if (self != 0) {
            *(void**)self = lbl_80293C2C;
            if (self != 0) {
                *(void**)self = lbl_80293C84;
                DestroyString((char*)self + 0x3c, -1);
                if (self != 0) {
                    *(void**)self = lbl_80292230;
                    if (self != 0) {
                        *(void**)self = lbl_8028FDB0;
                    }
                }
            }
        }
        if ((short)arg1 > 0) {
            OperatorDelete(self);
        }
    }
    return self;
}

void* fn_801659D4(void* arg0, int arg1) {
    void* self = arg0;
    if (self != 0) {
        *(void**)self = lbl_80293C2C;
        if (self != 0) {
            *(void**)self = lbl_80293C84;
            DestroyString((char*)self + 0x3c, -1);
            if (self != 0) {
                *(void**)self = lbl_80292230;
                if (self != 0) {
                    *(void**)self = lbl_8028FDB0;
                }
            }
        }
        if ((short)arg1 > 0) {
            OperatorDelete(self);
        }
    }
    return self;
}

void* fn_80165A6C(void* arg0, int arg1) {
    void* self = arg0;
    if (self != 0) {
        *(void**)self = lbl_80293C58;
        if (self != 0) {
            *(void**)self = lbl_80293C84;
            DestroyString((char*)self + 0x3c, -1);
            if (self != 0) {
                *(void**)self = lbl_80292230;
                if (self != 0) {
                    *(void**)self = lbl_8028FDB0;
                }
            }
        }
        if ((short)arg1 > 0) {
            OperatorDelete(self);
        }
    }
    return self;
}
