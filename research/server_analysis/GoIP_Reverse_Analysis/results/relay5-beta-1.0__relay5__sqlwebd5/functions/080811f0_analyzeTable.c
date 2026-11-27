/* FUNCTION analyzeTable @ 080811f0 */

void analyzeTable(Parse *pParse,Table *pTab)

{
  int iStatCur;
  uint iDb_00;
  int32_t iDb;
  
                    /* Unresolved local var: int32_t iStatCur@[???] */
  iDb_00 = (uint)pTab->iDb;
  sqlite3BeginWriteOperation(pParse,0,iDb_00);
  iStatCur = pParse->nTab;
  pParse->nTab = iStatCur + 1;
  openStatTable(pParse,iDb_00,iStatCur,pTab->zName);
  analyzeOneTable(pParse,pTab,iStatCur,pParse->nMem);
  loadAnalysis(pParse,iDb_00);
  return;
}



