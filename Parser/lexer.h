#ifndef LEXER_H
#define LEXER_H


typedef enum
{
    UNKNOWN,
    LOGIC_OPERATION,
    COMPARATIVE_OPERATION,
    FLOW_CONTROL,
    LOGIC_VALUE,
    NUMERIC_VALUE,
} mnemonicType;

struct token
{
    char* value;
    int line;
};

struct mnemonic
{
    char value[32];
    mnemonicType type;
};

mnemonic knownMnemonic[] = 
{
    {.value = "AND", .type = LOGIC_OPERATION},
};


#endif