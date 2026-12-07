#ifndef STAT_H
#define STAT_H

#include "types.h"

#define STAT_DIR  0x040000
#define STAT_FILE 0x100000

struct stat {
    uint64 dev;
    uint64 ino;
    uint32 mode;
    uint32 nlink;
    uint64 pad[7];
};

#endif