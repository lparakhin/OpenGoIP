/* FUNCTION yy_accept @ 0005865c */

void __regparm3 yy_accept(yyParser *yypParser)

{
  Parse *pPVar1;
  
                    /* Unresolved local var: Parse * pParse@[DW_OP_reg6(ESI)] */
  pPVar1 = yypParser->pParse;
  while (-1 < yypParser->yyidx) {
    yy_pop_parser_stack(yypParser);
  }
  yypParser->pParse = pPVar1;
  return;
}



