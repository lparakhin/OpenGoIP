/* FUNCTION yy_shift @ 000585e4 */

void __regparm2 yy_shift(yyParser *yypParser,int yyNewState,int yyMajor,YYMINORTYPE *yypMinor)

{
  int iVar1;
  Parse *pParse;
  
                    /* Unresolved local var: yyStackEntry * yytos@[DW_OP_reg2(EDX)] */
  iVar1 = yypParser->yyidx;
  if (iVar1 + 1 < 100) {
    yypParser->yyidx = iVar1 + 1;
    yypParser->yystack[iVar1 + 1].stateno = yyNewState;
    yypParser->yystack[iVar1 + 1].major = yyMajor;
    yypParser->yystack[iVar1 + 1].minor.yy0.z = (yypMinor->yy0).z;
    yypParser->yystack[iVar1 + 1].minor.yy234.pOffset = (yypMinor->yy234).pOffset;
    yypParser->yystack[iVar1 + 1].minor.yy72.not = (yypMinor->yy72).not;
    return;
  }
                    /* Unresolved local var: Parse * pParse@[DW_OP_reg6(ESI)] */
  pParse = yypParser->pParse;
  while (-1 < iVar1) {
    yy_pop_parser_stack(yypParser);
    iVar1 = yypParser->yyidx;
  }
  sqlite3ErrorMsg(pParse,"parser stack overflow");
  pParse->parseError = '\x01';
  yypParser->pParse = pParse;
  return;
}



