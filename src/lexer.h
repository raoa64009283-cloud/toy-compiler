#ifndef LEXER_H
#define LEXER_H

#include <stdio.h>

typedef enum
{
  NUMBER,
  OPERATOR,
  SEMICOLON,
  END,
} token_type;

typedef struct
{
  token_type kind;
  char c;
} token;

typedef struct
{
  token **items;
  size_t count;
  size_t capacity;
} tokens;

// take a string of characters
// produces a string of words (called tokens)

// token constructors
token *create_number_token(char s);

token *create_operator_token(char s);

token *create_semicolon_token(char s);

token *create_end_token(char s);

// tokens array
void delete_tokens(tokens *ts);
void check_capacity(tokens *ts);

// actual function
tokens *lex(FILE *stream);

#endif
