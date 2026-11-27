/* FUNCTION sqlite3BtreeCommitStmt @ 0002f424 */

int sqlite3BtreeCommitStmt(Btree *p)

{
  BtShared *pBVar1;
  int iVar2;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg3(EBX)] */
  pBVar1 = p->pBt;
  if ((pBVar1->inStmt == '\0') || (pBVar1->readOnly != '\0')) {
    pBVar1->inStmt = '\0';
    return 0;
  }
  iVar2 = sqlite3pager_stmt_commit(pBVar1->pPager);
  pBVar1->inStmt = '\0';
  return iVar2;
}



