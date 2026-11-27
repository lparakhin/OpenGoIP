/* FUNCTION sqlite3BtreeClearTable @ 08061cb8 */

int32_t sqlite3BtreeClearTable(Btree *pBt,int32_t iTable)

{
  BtCursor *pCur;
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: BtCursor * pCur@[DW_OP_reg3(EBX)] */
  if (pBt->inTrans == '\x02') {
    for (pCur = pBt->pCursor; pCur != (BtCursor *)0x0; pCur = pCur->pNext) {
      if (pCur->pgnoRoot == iTable) {
        if (pCur->wrFlag == '\0') {
          return 6;
        }
        moveToRoot(pCur);
      }
    }
    iVar1 = clearDatabasePage(pBt,iTable,(MemPage *)0x0,0);
    if (iVar1 != 0) {
      sqlite3BtreeRollback(pBt);
    }
  }
  else {
    iVar1 = ((pBt->readOnly != '\0') - 1 & 0xfffffff9) + 8;
  }
  return iVar1;
}



