#ifndef LILFILE_H
#define LILFILE_H

#include <stdio.h>
#include <stdlib.h>

#define LINE_MAX_LENGTH 100

typedef struct
{
    char (*line)[LINE_MAX_LENGTH];
    int count;
} LIL_FILE;


LIL_FILE openLilFile(FILE* fptr);

#endif
