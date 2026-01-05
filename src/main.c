#include "lexer.c"
#include "lexer.h"

int main()
{
  FILE *pfile = fopen("input.txt", "r");
  if (pfile == NULL)
    return 1;

  tokens *ts = lex(pfile);

  fclose(pfile);
  delete_tokens(ts);
  return 0;
}
