#include "stddef.h"

void __begin_critical_region(int level);
void __end_critical_region(int level);
void* memset(void* dst, int val, size_t n);
void __pool_free(void* pool, void* ptr);

typedef struct FixStart {
    void* tail_;
    void* head_;
} FixStart;

typedef struct __mem_pool_obj {
    void* start_;
    FixStart fix_start[6];
} __mem_pool_obj;

extern __mem_pool_obj lbl_8033DE38;
extern unsigned char lbl_803687E8;

void free(void* ptr) {
    __begin_critical_region(1);

    if (!lbl_803687E8) {
        memset(&lbl_8033DE38, 0, sizeof(__mem_pool_obj));
        lbl_803687E8 = 1;
    }

    __pool_free(&lbl_8033DE38, ptr);

    __end_critical_region(1);
}
