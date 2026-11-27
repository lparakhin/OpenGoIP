/* FUNCTION clearHistory @ 0806ffb0 */

void clearHistory(PgHistory *pHist)

{
  sqlite3FreeX(pHist->pOrig);
  sqlite3FreeX(pHist->pStmt);
  pHist->pOrig = (u8 *)0x0;
  pHist->pStmt = (u8 *)0x0;
  return;
}



