/* FUNCTION sqlite3BtreeCommit @ 0805dff8 */

int32_t sqlite3BtreeCommit(Btree *pBt)

{
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)] */
  iVar1 = 0;
  if (pBt->inTrans == '\x02') {
    iVar1 = sqlite3pager_commit(pBt->pPager);
  }
  pBt->inTrans = '\0';
  pBt->inStmt = '\0';
  unlockBtreeIfUnused(pBt);
  return iVar1;
}



