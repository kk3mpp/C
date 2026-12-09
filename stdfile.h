#ifndef FILE_UTILS_H
#define FILE_UTILS_H

#include <stdio.h>
#include <stdlib.h>

static inline FILE* kkfin(const char* path) {
    FILE* fp = fopen(path, "r");
    if (fp == NULL) {
        printf("ERROR: INPUT FILE");
        exit(EXIT_FAILURE);
    }
    return fp;
}

static inline FILE* kkfout(const char* path) {
    FILE* fp = fopen(path, "w");
    if (fp == NULL) {
        printf("ERROR: OUTPUT FILE");
        exit(EXIT_FAILURE);
    }
    return fp;
}

#endif