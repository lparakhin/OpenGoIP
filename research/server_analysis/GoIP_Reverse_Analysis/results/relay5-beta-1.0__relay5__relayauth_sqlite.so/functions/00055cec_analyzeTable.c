/* FUNCTION analyzeTable @ 00055cec */

void __regparm3 analyzeTable(Parse *pParse,Table *pTab)

{
  int iStatCur;
  int iDb;
  Table *pTab_local;
  
                    /* Unresolved local var: int iDb@[DW_OP_reg7(EDI)]
                       Unresolved local var: int iStatCur@[???] */
  iDb = sqlite3SchemaToIndex(pParse->db,pTab->pSchema);
  sqlite3BeginWriteOperation(pParse,0,iDb);
  iStatCur = pParse->nTab;
  pParse->nTab = iStatCur + 1;
  openStatTable(pParse,iDb,iStatCur,pTab->zName);
  analyzeOneTable(pParse,pTab,iStatCur,pParse->nMem);
  loadAnalysis(pParse,iDb);
  return;
}



