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


LIL_FILE openLilFile(FILE* fptr)
{
    LIL_FILE out = {
        .line = malloc(sizeof(char[LINE_MAX_LENGTH])),
        .count = 0
    };

    while ( fgets(out.line[out.count], sizeof(char[LINE_MAX_LENGTH]), fptr) != NULL)
    {
        void* tmp = realloc(out.line, sizeof(char[LINE_MAX_LENGTH]) * ( out.count + 2 ) );
        if (tmp == NULL) break;
        out.count++;
        out.line = tmp;
    }

    return out;
}

#endif
