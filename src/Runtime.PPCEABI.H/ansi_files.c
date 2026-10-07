#include "MSL_C/ansi_files.h"

extern int fflush(FILE* file);
extern int fclose(FILE* file);
void free(void* ptr);
void __begin_critical_region(int level);
void __end_critical_region(int level);

void __close_all(void) {
    FILE* p = &__files._stdin;
    FILE* plast;

    __begin_critical_region(2);

    while (p != NULL) {
        if (p->file_mode.file_kind != __closed_file) {
            fclose(p);
        }

        plast = p;
        p = (FILE*)p->next;

        if (plast->char_buffer) {
            free(plast);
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
        if ((__stream->file_mode.file_kind != __closed_file) && (fflush(__stream))) {
            code = -1;
        }

        __stream = (FILE*)__stream->next;
    }

    return code;
}
