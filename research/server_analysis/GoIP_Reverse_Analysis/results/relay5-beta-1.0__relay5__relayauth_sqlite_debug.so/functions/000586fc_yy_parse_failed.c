/* FUNCTION yy_parse_failed @ 000586fc */

void __regparm3 yy_parse_failed(yyParser *yypParser)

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



