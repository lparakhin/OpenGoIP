/* FUNCTION yy_shift @ 08083820 */

void yy_shift(yyParser *yypParser,int32_t yyNewState,int32_t yyMajor,YYMINORTYPE *yypMinor)

{
  int iVar1;
  Parse *pPVar2;
  
                    /* Unresolved local var: yyStackEntry * yytos@[DW_OP_reg1(ECX)] */
  iVar1 = yypParser->yyidx;
  yypParser->yyidx = iVar1 + 1;
  if (iVar1 + 1 < 100) {
    yypParser->yystack[iVar1 + 1].stateno = yyNewState;
    yypParser->yystack[iVar1 + 1].major = yyMajor;
    yypParser->yystack[iVar1 + 1].minor.yy0.z = (yypMinor->yy0).z;
    yypParser->yystack[iVar1 + 1].minor.yy30.b = (yypMinor->yy30).b;
    yypParser->yystack[iVar1 + 1].minor.yy222.not = (yypMinor->yy222).not;
  }
  else {
    pPVar2 = yypParser->pParse;
    yypParser->yyidx = iVar1;
                    /* Unresolved local var: Parse * pParse@[DW_OP_reg6(ESI)] */
    while (-1 < iVar1) {
      yy_pop_parser_stack(yypParser);
      iVar1 = yypParser->yyidx;
    }
    yypParser->pParse = pPVar2;
  }
  return;
}



