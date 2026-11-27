/* FUNCTION sqlite3BtreeRollbackStmt @ 0002f4e0 */

int sqlite3BtreeRollbackStmt(Btree *p)

{
  BtShared *pBVar1;
  int iVar2;
  
                    /* Unresolved local var: int rc@[DW_OP_reg2(EDX)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg3(EBX)] */
  pBVar1 = p->pBt;
  if ((pBVar1->inStmt == '\0') || (pBVar1->readOnly != '\0')) {
    return 0;
  }
  iVar2 = sqlite3pager_stmt_rollback(pBVar1->pPager);
  pBVar1->inStmt = '\0';
  return iVar2;
}



