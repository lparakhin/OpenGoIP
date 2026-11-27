/* FUNCTION sqlite3BtreeRollback @ 0805e524 */

int32_t sqlite3BtreeRollback(Btree *pBt)

{
  int32_t iVar1;
  int32_t iVar2;
  MemPage *pPage1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)] */
  iVar2 = 0;
  if (pBt->inTrans == '\x02') {
    iVar2 = sqlite3pager_rollback(pBt->pPager);
    iVar1 = getPage(pBt,1,&pPage1);
    if (iVar1 == 0) {
      releasePage(pPage1);
    }
  }
  pBt->inTrans = '\0';
  pBt->inStmt = '\0';
  unlockBtreeIfUnused(pBt);
  return iVar2;
}



