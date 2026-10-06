#ifndef _STDDEF_H
#define _STDDEF_H

typedef unsigned long size_t;
#define offsetof(type, member)	((size_t) &(((type *) 0)->member))

#ifndef NULL
#define NULL 0L
#endif

#endif
