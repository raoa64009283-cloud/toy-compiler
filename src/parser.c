#include "parser.h"

#include <stdlib.h>

expression *create_expression(token *o1, token *o2, token *op)
{
  expression *p_expression = malloc(sizeof(*p_expression));
  p_expression->p_operand_1 = o1;
  p_expression->p_operand_2 = o2;
  p_expression->p_operator = op;
  return p_expression;
}

statement *create_statement(expression *p_expression)
{
  statement *p_statement = malloc(sizeof *p_statement);
  p_statement->p_expression = p_expression;
  return p_statement;
}

statement_list *create_statement_list()
{
  statement_list *list = malloc(sizeof *list);
  return list;
}

syntax_tree *parse(FILE *stream)
{
  syntax_tree *tree = malloc(sizeof *tree);
  tokens *ts = lex(stream);

  return tree;
}
