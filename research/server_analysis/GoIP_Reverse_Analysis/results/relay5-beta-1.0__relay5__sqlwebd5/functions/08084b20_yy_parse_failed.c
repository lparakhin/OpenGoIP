/* FUNCTION yy_parse_failed @ 08084b20 */

void yy_parse_failed(yyParser *yypParser)

{
  int iVar1;
  Parse *pPVar2;
  
  pPVar2 = yypParser->pParse;
                    /* Unresolved local var: Parse * pParse@[DW_OP_reg6(ESI)] */
  iVar1 = yypParser->yyidx;
  while (-1 < iVar1) {
    yy_pop_parser_stack(yypParser);
    iVar1 = yypParser->yyidx;
  }
  yypParser->pParse = pPVar2;
  return;
}



