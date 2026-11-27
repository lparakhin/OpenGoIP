/* FUNCTION sqlite3BtreeBeginStmt @ 0805e588 */

int32_t sqlite3BtreeBeginStmt(Btree *pBt)

{
  short sVar1;
  int32_t iVar2;
  
  sVar1._0_1_ = pBt->inTrans;
  sVar1._1_1_ = pBt->inStmt;
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  if (sVar1 == 2) {
    if (pBt->readOnly == '\0') {
      iVar2 = sqlite3pager_stmt_begin(pBt->pPager);
    }
    else {
      iVar2 = 0;
    }
    pBt->inStmt = '\x01';
  }
  else {
    iVar2 = ((pBt->readOnly != '\0') - 1 & 0xfffffff9) + 8;
  }
  return iVar2;
}



