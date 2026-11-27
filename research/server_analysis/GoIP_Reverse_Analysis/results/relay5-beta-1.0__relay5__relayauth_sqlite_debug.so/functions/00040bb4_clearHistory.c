/* FUNCTION clearHistory @ 00040bb4 */

void __regparm3 clearHistory(PgHistory *pHist)

{
  sqlite3FreeX(pHist->pOrig);
  sqlite3FreeX(pHist->pStmt);
  pHist->pOrig = (u8 *)0x0;
  pHist->pStmt = (u8 *)0x0;
  return;
}



