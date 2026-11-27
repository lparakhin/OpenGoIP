/* FUNCTION sqlite3BtreeBeginStmt @ 0002f3d4 */

int sqlite3BtreeBeginStmt(Btree *p)

{
  BtShared *pBVar1;
  int iVar2;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg3(EBX)] */
  pBVar1 = p->pBt;
  if ((p->inTrans != '\x02') || (pBVar1->inStmt != '\0')) {
    return (-(uint)(pBVar1->readOnly == '\0') & 0xfffffff9) + 8;
  }
  iVar2 = 0;
  if (pBVar1->readOnly == '\0') {
    iVar2 = sqlite3pager_stmt_begin(pBVar1->pPager);
    pBVar1->inStmt = '\x01';
  }
  else {
    pBVar1->inStmt = '\x01';
  }
  return iVar2;
}



