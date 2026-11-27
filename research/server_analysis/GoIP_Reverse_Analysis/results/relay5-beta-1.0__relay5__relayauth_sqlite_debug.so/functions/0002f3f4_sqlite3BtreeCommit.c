/* FUNCTION sqlite3BtreeCommit @ 0002f3f4 */

int sqlite3BtreeCommit(Btree *p)

{
  BtShared *pBt;
  int iVar1;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg3(EBX)] */
  pBt = p->pBt;
  if (p->inTrans == '\x02') {
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
    iVar1 = sqlite3pager_commit(pBt->pPager);
    if (iVar1 != 0) {
      return iVar1;
    }
    pBt->inTransaction = '\x01';
    pBt->inStmt = '\0';
  }
  unlockAllTables(p);
  if ((p->inTrans != '\0') &&
     (iVar1 = pBt->nTransaction + -1, pBt->nTransaction = iVar1, iVar1 == 0)) {
    pBt->inTransaction = '\0';
  }
  p->inTrans = '\0';
  unlockBtreeIfUnused(pBt);
  return 0;
}



