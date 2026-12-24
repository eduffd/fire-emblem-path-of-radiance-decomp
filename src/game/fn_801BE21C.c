/* fn_801BE21C of game/monster_801BE21C.s: .text 0x801BE21C-0x801BE500.
   Ten refcount-release blocks. The vtbl chain load is the row-920/245
   register-local asm form with NO textual r3 reference (row-949 named
   mechanism): the release pointer is a register local the allocator is free
   to place in r3, unlike the wave-12 variants whose explicit r3 poisoned it. */

typedef void (*TVirt)(void*, int);

extern char lbl_80297E78[];

extern void fn_80140304(void* arg0, int arg1);
extern void OperatorDelete(void* arg0);

void* fn_801BE21C(void* obj, short arg1) {
    register void* p;
    register TVirt method;

    if (obj) {
        *(void**)((char*)obj + 0x40) = lbl_80297E78;
        p = *(void**)((char*)obj + 0x48);
        if (p) {
            if (--*(int*)((char*)p + 4) == 0) {
                if (p) {
                    asm {
                        lwz r12, 0x0(p)
                        lwz method, 8(r12)
                    }
                    method(p, 1);
                }
            }
            *(void**)((char*)obj + 0x48) = 0;
        }
        p = *(void**)((char*)obj + 0x4c);
        if (p) {
            if (--*(int*)((char*)p + 4) == 0) {
                if (p) {
                    asm {
                        lwz r12, 0x0(p)
                        lwz method, 8(r12)
                    }
                    method(p, 1);
                }
            }
            *(void**)((char*)obj + 0x4c) = 0;
        }
        p = *(void**)((char*)obj + 0x50);
        if (p) {
            if (--*(int*)((char*)p + 4) == 0) {
                if (p) {
                    asm {
                        lwz r12, 0x0(p)
                        lwz method, 8(r12)
                    }
                    method(p, 1);
                }
            }
            *(void**)((char*)obj + 0x50) = 0;
        }
        p = *(void**)((char*)obj + 0x54);
        if (p) {
            if (--*(int*)((char*)p + 4) == 0) {
                if (p) {
                    asm {
                        lwz r12, 0x0(p)
                        lwz method, 8(r12)
                    }
                    method(p, 1);
                }
            }
            *(void**)((char*)obj + 0x54) = 0;
        }
        p = *(void**)((char*)obj + 0x58);
        if (p) {
            if (--*(int*)((char*)p + 4) == 0) {
                if (p) {
                    asm {
                        lwz r12, 0x0(p)
                        lwz method, 8(r12)
                    }
                    method(p, 1);
                }
            }
            *(void**)((char*)obj + 0x58) = 0;
        }
        p = *(void**)((char*)obj + 0x5c);
        if (p) {
            if (--*(int*)((char*)p + 4) == 0) {
                if (p) {
                    asm {
                        lwz r12, 0x0(p)
                        lwz method, 8(r12)
                    }
                    method(p, 1);
                }
            }
            *(void**)((char*)obj + 0x5c) = 0;
        }
        p = *(void**)((char*)obj + 0x60);
        if (p) {
            if (--*(int*)((char*)p + 4) == 0) {
                if (p) {
                    asm {
                        lwz r12, 0x0(p)
                        lwz method, 8(r12)
                    }
                    method(p, 1);
                }
            }
            *(void**)((char*)obj + 0x60) = 0;
        }
        p = *(void**)((char*)obj + 0x64);
        if (p) {
            if (--*(int*)((char*)p + 4) == 0) {
                if (p) {
                    asm {
                        lwz r12, 0x0(p)
                        lwz method, 8(r12)
                    }
                    method(p, 1);
                }
            }
            *(void**)((char*)obj + 0x64) = 0;
        }
        p = *(void**)((char*)obj + 0x68);
        if (p) {
            if (--*(int*)((char*)p + 4) == 0) {
                if (p) {
                    asm {
                        lwz r12, 0x0(p)
                        lwz method, 8(r12)
                    }
                    method(p, 1);
                }
            }
            *(void**)((char*)obj + 0x68) = 0;
        }
        p = *(void**)((char*)obj + 0x6c);
        if (p) {
            if (--*(int*)((char*)p + 4) == 0) {
                if (p) {
                    asm {
                        lwz r12, 0x0(p)
                        lwz method, 8(r12)
                    }
                    method(p, 1);
                }
            }
            *(void**)((char*)obj + 0x6c) = 0;
        }
        fn_80140304(obj, 0);
        if (arg1 > 0) {
            OperatorDelete(obj);
        }
    }
    return obj;
}
