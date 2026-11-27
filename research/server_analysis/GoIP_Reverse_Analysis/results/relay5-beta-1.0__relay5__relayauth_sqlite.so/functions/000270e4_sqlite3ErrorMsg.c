/* FUNCTION sqlite3ErrorMsg @ 000270e4 */

void sqlite3ErrorMsg(Parse *pParse,char *zFormat,...)

{
  char *pcVar1;
  char cStack0000000c;
  
                    /* Unresolved local var: va_list ap@[???] */
  pParse->nErr = pParse->nErr + 1;
  sqlite3FreeX(pParse->zErrMsg);
  pcVar1 = sqlite3VMPrintf(zFormat,&cStack0000000c);
  pParse->zErrMsg = pcVar1;
  return;
}



