/* FUNCTION sqlite3BtreeSyncDisabled @ 0002eba0 */

int sqlite3BtreeSyncDisabled(Btree *p)

{
  int iVar1;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg0(EAX)] */
  iVar1 = sqlite3pager_nosync(p->pBt->pPager);
  return iVar1;
}



