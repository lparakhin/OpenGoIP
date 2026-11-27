/* FUNCTION sqlite3AuthContextPop @ 0002dc1c */

void sqlite3AuthContextPop(AuthContext *pContext)

{
  if (pContext->pParse != (Parse *)0x0) {
    pContext->pParse->zAuthContext = pContext->zAuthContext;
    pContext->pParse = (Parse *)0x0;
  }
  return;
}



