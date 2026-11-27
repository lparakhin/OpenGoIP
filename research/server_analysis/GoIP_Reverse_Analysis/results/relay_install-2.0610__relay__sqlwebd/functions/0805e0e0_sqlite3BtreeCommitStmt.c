/* FUNCTION sqlite3BtreeCommitStmt @ 0805e0e0 */

int32_t sqlite3BtreeCommitStmt(Btree *pBt)

{
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  if ((pBt->inStmt == '\0') || (pBt->readOnly != '\0')) {
    iVar1 = 0;
  }
  else {
    iVar1 = sqlite3pager_stmt_commit(pBt->pPager);
  }
  pBt->inStmt = '\0';
  return iVar1;
}



