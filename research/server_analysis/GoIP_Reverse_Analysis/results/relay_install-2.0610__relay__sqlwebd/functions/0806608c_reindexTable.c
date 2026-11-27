/* FUNCTION reindexTable @ 0806608c */

void reindexTable(Parse *pParse,Table *pTab,CollSeq *pColl)

{
  Index *pIndex;
  int32_t iVar1;
  
                    /* Unresolved local var: Index * pIndex@[DW_OP_reg3(EBX)] */
  for (pIndex = pTab->pIndex; pIndex != (Index *)0x0; pIndex = pIndex->pNext) {
    if ((pColl == (CollSeq *)0x0) || (iVar1 = collationMatch(pColl,pIndex), iVar1 != 0)) {
      sqlite3BeginWriteOperation(pParse,0,(uint)pTab->iDb);
      sqlite3RefillIndex(pParse,pIndex,-1);
    }
  }
  return;
}



