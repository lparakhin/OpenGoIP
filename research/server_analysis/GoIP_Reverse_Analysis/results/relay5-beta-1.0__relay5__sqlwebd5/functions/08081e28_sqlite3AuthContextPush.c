/* FUNCTION sqlite3AuthContextPush @ 08081e28 */

void sqlite3AuthContextPush(Parse *pParse,AuthContext *pContext,char *zContext)

{
  pContext->pParse = pParse;
  if (pParse != (Parse *)0x0) {
    pContext->zAuthContext = pParse->zAuthContext;
    pParse->zAuthContext = zContext;
  }
  return;
}



