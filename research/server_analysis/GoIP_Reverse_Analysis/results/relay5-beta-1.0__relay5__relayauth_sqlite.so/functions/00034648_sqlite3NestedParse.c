/* FUNCTION sqlite3NestedParse @ 00034648 */

void sqlite3NestedParse(Parse *pParse,char *zFormat,...)

{
  int *__src;
  char *zSql;
  char cStack0000000c;
  char saveBuf [84];
  
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: char * zSql@[DW_OP_reg6(ESI)] */
  if (pParse->nErr == 0) {
    zSql = sqlite3VMPrintf(zFormat,&cStack0000000c);
    if (zSql != (char *)0x0) {
      pParse->nested = pParse->nested + '\x01';
      __src = &pParse->nVar;
      memcpy(saveBuf,__src,0x54);
      memset(__src,0,0x54);
      sqlite3RunParser(pParse,zSql,(char **)0x0);
      sqlite3FreeX(zSql);
      memcpy(__src,saveBuf,0x54);
      pParse->nested = pParse->nested + 0xff;
      return;
    }
  }
  return;
}



