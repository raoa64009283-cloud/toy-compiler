#include "lexer.h"
#include <stdlib.h>
#include <string.h>

token *create_number_token(char s)
{
  token *t = malloc(sizeof(*t));
  t->kind = NUMBER;
  t->c = s;
  return t;
}

token *create_operator_token(char s)
{
  token *t = malloc(sizeof(*t));
  t->kind = OPERATOR;
  t->c = s;
  return t;
}

token *create_semicolon_token(char s)
{
  token *t = malloc(sizeof(*t));
  t->kind = SEMICOLON;
  t->c = s;
  return t;
}

token *create_end_token(char s)
{
  token *t = malloc(sizeof(*t));
  t->kind = END;
  t->c = s;
  return t;
}

void delete_tokens(tokens *ts)
{
  for (size_t i = 0; i < ts->count; ++i)
  {
    free(ts->items[i]);
  }
  free(ts);
}

void check_capacity(tokens *ts)
{
  if (ts->count >= ts->capacity)
  {
    if (ts->capacity == 0)
      ts->capacity = 256;
    else
      ts->capacity *= 2;
    ts->items = realloc(ts->items, sizeof(*ts->items) * ts->capacity);
  }
}

tokens *lex(FILE *stream)
{
  char buffer;
  tokens *ts = malloc(sizeof(*ts));
  ts->items = NULL;
  ts->count = 0;
  ts->capacity = 0;
  while ((buffer = fgetc(stream)) != EOF)
  {
    // printf("%c\n", buffer);
    check_capacity(ts);
    switch (buffer)
    {
    case ';':
      ts->items[ts->count++] = create_semicolon_token(buffer);
      break;

    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
    case '0':
      ts->items[ts->count++] = create_number_token(buffer);
      break;

    case '+':
    case '-':
    case '*':
    case '/':
      ts->items[ts->count++] = create_operator_token(buffer);
      break;

    case '\0':
    case ' ':
    case '\n':
      continue;

    default:
      printf("symbol not found");
    }
  }
  check_capacity(ts);
  ts->items[ts->count++] = create_end_token('\0');

  return ts;
}
