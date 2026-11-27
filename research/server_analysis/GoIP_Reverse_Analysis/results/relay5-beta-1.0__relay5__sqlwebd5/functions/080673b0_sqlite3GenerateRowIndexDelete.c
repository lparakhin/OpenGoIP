/* FUNCTION sqlite3GenerateRowIndexDelete @ 080673b0 */

void sqlite3GenerateRowIndexDelete(sqlite3 *db,Vdbe *v,Table *pTab,int32_t iCur,char *aIdxUsed)

{
  Index *pIdx;
  int iVar1;
  
  iVar1 = 1;
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: Index * pIdx@[DW_OP_reg3(EBX)] */
  for (pIdx = pTab->pIndex; pIdx != (Index *)0x0; pIdx = pIdx->pNext) {
    if ((aIdxUsed == (char *)0x0) || (aIdxUsed[iVar1 + -1] != '\0')) {
      sqlite3GenerateIndexKey(v,pIdx,iCur);
      sqlite3VdbeAddOp(v,0x24,iCur + iVar1,0);
    }
    iVar1 = iVar1 + 1;
  }
  return;
}



