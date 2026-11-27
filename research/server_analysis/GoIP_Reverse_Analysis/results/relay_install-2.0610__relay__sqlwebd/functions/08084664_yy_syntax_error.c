/* FUNCTION yy_syntax_error @ 08084664 */

void yy_syntax_error(yyParser *yypParser,int32_t yymajor,YYMINORTYPE yyminor)

{
  Parse *pParse;
  char *zFormat;
  
                    /* Unresolved local var: Parse * pParse@[DW_OP_reg3(EBX)] */
  pParse = yypParser->pParse;
  if (pParse->zErrMsg == (char *)0x0) {
    if (*yyminor.yy0.z == '\0') {
      zFormat = "incomplete SQL statement";
    }
    else {
      zFormat = "near \"%T\": syntax error";
    }
    sqlite3ErrorMsg(pParse,zFormat);
  }
  yypParser->pParse = pParse;
  return;
}



