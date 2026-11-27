/* FUNCTION sqlite3OpenTableAndIndices @ 0806cd70 */

void sqlite3OpenTableAndIndices(Parse *pParse,Table *pTab,int32_t base,int32_t op)

{
  Index *pIVar1;
  Vdbe *p;
  int iVar2;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: Index * pIdx@[DW_OP_reg3(EBX)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg7(EDI)] */
  p = sqlite3GetVdbe(pParse);
  sqlite3VdbeAddOp(p,0x27,(uint)pTab->iDb,0);
  sqlite3VdbeAddOp(p,op,base,pTab->tnum);
  sqlite3VdbeAddOp(p,0x10,base,pTab->nCol);
  iVar2 = 1;
  for (pIVar1 = pTab->pIndex; pIVar1 != (Index *)0x0; pIVar1 = pIVar1->pNext) {
    sqlite3VdbeAddOp(p,0x27,(uint)pIVar1->iDb,0);
    sqlite3VdbeOp3(p,op,base + iVar2,pIVar1->tnum,(char *)&pIVar1->keyInfo,-6);
    iVar2 = iVar2 + 1;
  }
  if (pParse->nTab <= base + iVar2) {
    pParse->nTab = base + iVar2;
  }
  return;
}



