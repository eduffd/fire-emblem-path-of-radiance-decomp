#include "MSL_C/ansi_files.h"

extern int fn_80231178(FILE* file);
extern int fn_802312B0(FILE* file);
extern void fn_8022D014(void* ptr);
void __begin_critical_region(int level);
void __end_critical_region(int level);

void __close_all(void) {
    FILE* p = &__files._stdin;
    FILE* plast;

    __begin_critical_region(2);

    while (p != NULL) {
        if (p->file_mode.file_kind != __closed_file) {
            fn_802312B0(p);
        }

        plast = p;
        p = (FILE*)p->next;

        if (plast->char_buffer) {
            fn_8022D014(plast);
        } else {
            plast->file_mode.file_kind = __unavailable_file;

            if ((p != NULL) && p->char_buffer) {
                plast->next = NULL;
            }
        }
    }

    __end_critical_region(2);
}

unsigned int __flush_all(void) {
    unsigned int code;
    FILE* __stream;

    code = 0;
    __stream = &__files._stdin;

    while (__stream) {
        if ((__stream->file_mode.file_kind != __closed_file) && (fn_80231178(__stream))) {
            code = -1;
        }

        __stream = (FILE*)__stream->next;
    }

    return code;
}
