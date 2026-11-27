/* FUNCTION sqlite3BtreeSetSafetyLevel @ 0002ec00 */

int sqlite3BtreeSetSafetyLevel(Btree *p,int level,int fullSync)

{
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg0(EAX)] */
  sqlite3pager_set_safety_level(p->pBt->pPager,level,fullSync);
  return 0;
}



