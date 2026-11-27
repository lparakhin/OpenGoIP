/* FUNCTION sqlite3AuthContextPop @ 08081960 */

void sqlite3AuthContextPop(AuthContext *pContext)

{
  if (pContext->pParse != (Parse *)0x0) {
    pContext->pParse->zAuthContext = pContext->zAuthContext;
    pContext->pParse = (Parse *)0x0;
  }
  return;
}



