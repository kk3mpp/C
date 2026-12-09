#ifndef KKFILEUTIL_H
#define KKFILEUTIL_H

#include <stdio.h>
#include <stdlib.h>

static inline FILE* kkfin(const char* path) {
    FILE* fp = fopen(path, "r");
    if (fp == NULL) {
        printf("ERROR: INPUT FILE");
        exit(1);
    }
    return fp;
}

static inline FILE* kkfout(const char* path) {
    FILE* fp = fopen(path, "w");
    if (fp == NULL) {
        printf("ERROR: OUTPUT FILE");
        exit(1);
    }
    return fp;
}

#endif