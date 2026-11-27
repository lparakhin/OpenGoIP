/* FUNCTION sqlite3BtreeSetBusyHandler @ 0002eb44 */

int sqlite3BtreeSetBusyHandler(Btree *p,BusyHandler *pHandler)

{
  BtShared *pBVar1;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg2(EDX)] */
  pBVar1 = p->pBt;
  pBVar1->pBusyHandler = pHandler;
  sqlite3pager_set_busyhandler(pBVar1->pPager,pHandler);
  return 0;
}



