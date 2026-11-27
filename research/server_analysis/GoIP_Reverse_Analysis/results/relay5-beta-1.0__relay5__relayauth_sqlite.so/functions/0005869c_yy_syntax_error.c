/* FUNCTION yy_syntax_error @ 0005869c */

void __regparm1 yy_syntax_error(yyParser *yypParser,int yymajor,YYMINORTYPE yyminor)

{
  Parse *pParse;
  char *zFormat;
  
                    /* Unresolved local var: Parse * pParse@[DW_OP_reg3(EBX)] */
  pParse = yypParser->pParse;
  if (pParse->parseError == '\0') {
    if (*(char *)yymajor == '\0') {
      zFormat = "incomplete SQL statement";
    }
    else {
      zFormat = "near \"%T\": syntax error";
    }
    sqlite3ErrorMsg(pParse,zFormat);
    pParse->parseError = '\x01';
  }
  yypParser->pParse = pParse;
  return;
}



