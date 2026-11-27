/* FUNCTION sqlite3GenerateRowIndexDelete @ 00038a40 */

void sqlite3GenerateRowIndexDelete(Vdbe *v,Table *pTab,int iCur,char *aIdxUsed)

{
  Index *pIdx;
  int iVar1;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: Index * pIdx@[DW_OP_reg3(EBX)] */
  pIdx = pTab->pIndex;
  iVar1 = 1;
  while (pIdx != (Index *)0x0) {
    if ((aIdxUsed == (char *)0x0) || (aIdxUsed[iVar1 + -1] != '\0')) {
      sqlite3GenerateIndexKey(v,pIdx,iCur);
      sqlite3VdbeAddOp(v,0x41,iCur + iVar1,0);
      pIdx = pIdx->pNext;
    }
    else {
      pIdx = pIdx->pNext;
    }
    iVar1 = iVar1 + 1;
  }
  return;
}



