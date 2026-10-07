#include "MSL_C/ansi_files.h"
#include "MSL_C/critical_regions.h"
#include "errno.h"

// define standard C file pointer location names
#define SEEK_SET (0)
#define SEEK_CUR (1)
#define SEEK_END (2)

static inline int _ftell(FILE* file) {
	int charsInUndoBuffer = 0;
	int position;
	int count;
	unsigned char* p;

	unsigned char tmp_kind = file->file_mode.file_kind;
	if (!(tmp_kind == __disk_file || tmp_kind == __console_file) || file->file_state.error) {
		errno = 0x28;
		return -1;
	}

	if (file->file_state.io_state == __neutral)
		return (file->position);

	position = file->buffer_position + (file->buffer_ptr - file->buffer);

	if (file->file_state.io_state >= __rereading) {
		charsInUndoBuffer = file->file_state.io_state - __rereading + 1;
		position -= charsInUndoBuffer;
	}

	if (!file->file_mode.binary_io) {
		count = (file->buffer_ptr - file->buffer) - charsInUndoBuffer;
		p = file->buffer;
		while (count-- != 0) {
			if (*p++ == '\n')
				position++;
		}
	}

	return (position);
}

int ftell(FILE* stream) {
	int retval;

	__begin_critical_region(stdin_access);
	retval = _ftell(stream);
	__end_critical_region(stdin_access);

	return retval;
}

int _fseek(FILE* file, unsigned long offset, int whence) {
    int pos;
    int adjust;
    unsigned int state;
    int buffLen;
    unsigned char* ptr;

    if (file->file_mode.file_kind != 1 || file->file_state.error != 0) {
        errno = 0x28;
        return -1;
    }

    if (file->file_state.io_state == 1) {
        if (__flush_buffer(file, 0) != 0) {
            file->file_state.error = 1;
            file->buffer_length = 0;
            errno = 0x28;
            return -1;
        }
    }

    if (whence == SEEK_CUR) {
        whence = SEEK_SET;
        adjust = 0;
        if ((file->file_mode.file_kind != 1 && file->file_mode.file_kind != 2) || file->file_state.error != 0) {
            errno = 0x28;
            pos = -1;
        } else {
            state = file->file_state.io_state;
            if (state == 0) {
                pos = file->position;
            } else {
                pos = file->buffer_position;
                ptr = file->buffer;
                buffLen = (file->buffer_ptr - ptr);
                pos += buffLen;
                if ((state >= 3)) {
                    adjust = (state - 2);
                    pos -= adjust;
                }

                if (file->file_mode.binary_io == 0) {
                    int i;
                    for (i = (buffLen - adjust); i != 0; i--) {
                        unsigned char c = *ptr;
                        ptr++;
                        if (c == 10) {
                            pos++;
                        }
                    }
                }
            }
        }
        offset += pos;
    }

    if ((whence != SEEK_END) &&
            (file->file_mode.io_mode != 3) &&
            (file->file_state.io_state == 2 || file->file_state.io_state == 3)) {
        if ((offset >= file->position) || !(offset >= file->buffer_position)) {
            file->file_state.io_state = 0;
        } else {
            file->buffer_ptr = file->buffer + (offset - file->buffer_position);
            file->buffer_length =  file->position - offset;
            file->file_state.io_state = 2;
        }
    } else {
        file->file_state.io_state = 0;
    }

    if (file->file_state.io_state == 0) {
        if (file->position_fn != 0 && (int)file->position_fn(file->handle, &offset, whence, file->idle_fn)) {
            file->file_state.error = 1;
            file->buffer_length = 0;
            errno = 0x28;
            return -1;
        } else {
            file->file_state.eof = 0;
            file->position = offset;
            file->buffer_length = 0;
        }
    }

    return 0;
}

int fseek(FILE* stream, unsigned long offset, int whence) {
	int code;

	__begin_critical_region(stdin_access);
	code = _fseek(stream, offset, whence);
	__end_critical_region(stdin_access);
	return code;
}
