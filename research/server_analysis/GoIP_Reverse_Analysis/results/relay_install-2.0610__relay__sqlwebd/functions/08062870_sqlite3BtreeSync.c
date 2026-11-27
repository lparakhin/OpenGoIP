/* FUNCTION sqlite3BtreeSync @ 08062870 */

int32_t sqlite3BtreeSync(Btree *pBt,char *zMaster)

{
  int32_t iVar1;
  Pgno nTrunc;
  
  if (pBt->inTrans == '\x02') {
    nTrunc = 0;
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
    if ((pBt->autoVacuum != '\0') && (iVar1 = autoVacuumCommit(pBt,&nTrunc), iVar1 != 0)) {
      return iVar1;
    }
    iVar1 = sqlite3pager_sync(pBt->pPager,zMaster,nTrunc);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



