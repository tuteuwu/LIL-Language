#include <stdio.h>
#include <string.h>

#include "lexer.h"
#include "../utils/lilFile.h"

char tokenDivisor[] =
{
    ' ',
};

struct token* tokenizeLil(LIL_FILE* lilptr, int* count)
{
    struct token* tokensList = malloc(sizeof(struct token));
    *count = 0;
    for (int i = 0; i < lilptr->count; i++)
    {
        int tokenStart = 0;
        for (int j = 0; j < LINE_MAX_LENGTH && lilptr->line[i][j] != '\0' ; j++)
        {
            if ( lilptr->line[i][j] == tokenDivisor[0] ) 
            {
                // Catch token when finded.
                int length = j - tokenStart;
                char* value = malloc(length + 1);

                memcpy(value, &lilptr->line[i][tokenStart], length * sizeof(char));
                value[length] = '\0';
                tokensList[*count].value = value;
                tokensList[*count].line = i;

                (*count)++;
                tokenStart = j + 1;

                tokensList = realloc( tokensList, sizeof(struct token) * (*count + 1));
            }
        }
        // Catch the last token
        int length = strlen(lilptr->line[i]) - tokenStart;
        char* value = malloc(length + 1);

        memcpy(value, &lilptr->line[i][tokenStart], length * sizeof(char));
        value[length] = '\0';
        tokensList[*count].value = value;
        tokensList[*count].line = i;
        (*count)++;
        tokensList = realloc(tokensList, sizeof(struct token) * (*count + 1));
    }

    return tokensList;
}

