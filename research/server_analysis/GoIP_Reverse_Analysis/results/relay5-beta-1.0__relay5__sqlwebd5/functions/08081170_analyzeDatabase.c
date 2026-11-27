/* FUNCTION analyzeDatabase @ 08081170 */

void analyzeDatabase(Parse *pParse,int32_t iDb)

{
  sqlite3 *psVar1;
  int iStatCur;
  int32_t iMem_00;
  HashElem *pHVar2;
  int32_t iMem;
  int32_t iDb_local;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg3(EBX)]
                       Unresolved local var: HashElem * k@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t iStatCur@[DW_OP_reg7(EDI)] */
  psVar1 = pParse->db;
  sqlite3BeginWriteOperation(pParse,0,iDb);
  iStatCur = pParse->nTab;
  pParse->nTab = iStatCur + 1;
  openStatTable(pParse,iDb,iStatCur,(char *)0x0);
  iMem_00 = pParse->nMem;
  for (pHVar2 = psVar1->aDb[iDb].tblHash.first; pHVar2 != (HashElem *)0x0; pHVar2 = pHVar2->next) {
                    /* Unresolved local var: Table * pTab@[???] */
    analyzeOneTable(pParse,pHVar2->data,iStatCur,iMem_00);
  }
  loadAnalysis(pParse,iDb);
  return;
}



