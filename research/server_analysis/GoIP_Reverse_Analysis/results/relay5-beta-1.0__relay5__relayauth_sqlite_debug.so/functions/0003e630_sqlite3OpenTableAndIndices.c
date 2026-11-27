/* FUNCTION sqlite3OpenTableAndIndices @ 0003e630 */

void sqlite3OpenTableAndIndices(Parse *pParse,Table *pTab,int base,int op)

{
  int iDb_00;
  Vdbe *p;
  KeyInfo *zP3;
  Index *pIdx;
  int iVar1;
  Vdbe *v;
  int iDb;
  
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)]
                       Unresolved local var: Index * pIdx@[DW_OP_reg6(ESI)] */
  if (pTab->isVirtual == '\0') {
    iDb_00 = sqlite3SchemaToIndex(pParse->db,pTab->pSchema);
    p = sqlite3GetVdbe(pParse);
    sqlite3OpenTable(pParse,base,iDb_00,pTab,op);
    iVar1 = 1;
    for (pIdx = pTab->pIndex; pIdx != (Index *)0x0; pIdx = pIdx->pNext) {
                    /* Unresolved local var: KeyInfo * pKey@[DW_OP_reg3(EBX)] */
      zP3 = sqlite3IndexKeyinfo(pParse,pIdx);
      sqlite3VdbeAddOp(p,0x30,iDb_00,0);
      sqlite3VdbeOp3(p,op,iVar1 + base,pIdx->tnum,(char *)zP3,-9);
      iVar1 = iVar1 + 1;
    }
    if (pParse->nTab <= base + iVar1) {
      pParse->nTab = base + iVar1;
      return;
    }
  }
  return;
}



