#include <stdio.h>
#include <stdlib.h>

#include "lilFile.h"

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