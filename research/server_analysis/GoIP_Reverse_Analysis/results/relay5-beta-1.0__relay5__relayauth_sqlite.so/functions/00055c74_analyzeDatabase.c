/* FUNCTION analyzeDatabase @ 00055c74 */

void __regparm3 analyzeDatabase(Parse *pParse,int iDb)

{
  Schema *pSVar1;
  int iStatCur;
  int iMem_00;
  HashElem *pHVar2;
  int iMem;
  int iDb_local;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg0(EAX)]
                       Unresolved local var: Schema * pSchema@[DW_OP_reg3(EBX)]
                       Unresolved local var: HashElem * k@[DW_OP_reg3(EBX)]
                       Unresolved local var: int iStatCur@[???] */
  pSVar1 = pParse->db->aDb[iDb].pSchema;
  sqlite3BeginWriteOperation(pParse,0,iDb);
  iStatCur = pParse->nTab;
  pParse->nTab = iStatCur + 1;
  openStatTable(pParse,iDb,iStatCur,(char *)0x0);
  iMem_00 = pParse->nMem;
  for (pHVar2 = (pSVar1->tblHash).first; pHVar2 != (HashElem *)0x0; pHVar2 = pHVar2->next) {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg2(EDX)] */
    analyzeOneTable(pParse,pHVar2->data,iStatCur,iMem_00);
  }
  loadAnalysis(pParse,iDb);
  return;
}



