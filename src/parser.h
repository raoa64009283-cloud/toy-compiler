#ifndef PARSER_H
#define PARSER_H

// takes a stream of tokens
// produces a syntax tree - sentence diagramming

#include "lexer.h"
#include <stdio.h>

typedef struct
{
  token *p_operand_1;
  token *p_operand_2;
  token *p_operator;

} expression;

typedef struct
{
  expression *p_expression;
} statement;

typedef struct statement_list
{
  statement *p_statement;
  struct statement_list *next;
} statement_list;

typedef struct
{

} syntax_tree;

expression *create_expression(token *o1, token *o2, token *op);

statement *create_statement(expression *e);

statement_list *create_statement_list();

syntax_tree *parse(FILE *stream);

#endif
