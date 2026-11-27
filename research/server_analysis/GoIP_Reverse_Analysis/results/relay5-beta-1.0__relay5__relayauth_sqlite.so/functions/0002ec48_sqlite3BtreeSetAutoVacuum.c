/* FUNCTION sqlite3BtreeSetAutoVacuum @ 0002ec48 */

int sqlite3BtreeSetAutoVacuum(Btree *p,int autoVacuum)

{
  int iVar1;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg2(EDX)] */
  iVar1 = 8;
  if (p->pBt->pageSizeFixed == '\0') {
    p->pBt->autoVacuum = autoVacuum != 0;
    iVar1 = 0;
  }
  return iVar1;
}



