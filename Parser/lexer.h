#ifndef LEXER_H
#define LEXER_H

#include "../utils/lilFile.h"

struct token
{
    char* value;
    int line;
};




struct token* tokenizeLil(LIL_FILE* lilptr, int* count);


#endif