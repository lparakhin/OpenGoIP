/* FUNCTION queryTableLock @ 0002dd28 */

int __regparm2 queryTableLock(Btree *p,Pgno iTab,u8 eLock)

{
  BtShared *pBVar1;
  BtLock *pBVar2;
  ThreadData *pTVar3;
  u8 eLock_local;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg7(EDI)]
                       Unresolved local var: BtLock * pIter@[DW_OP_reg0(EAX)] */
  pBVar1 = p->pBt;
  pTVar3 = sqlite3ThreadDataReadOnly();
  if ((pTVar3->useSharedData != '\0') &&
     ((((p->pSqlite == (sqlite3 *)0x0 || ((p->pSqlite->flags & 0x4000) == 0)) || (eLock == '\x02'))
      || (iTab == 1)))) {
    for (pBVar2 = pBVar1->pLock; pBVar2 != (BtLock *)0x0; pBVar2 = pBVar2->pNext) {
      if (((pBVar2->pBtree != p) && (pBVar2->iTable == iTab)) &&
         ((pBVar2->eLock != eLock || (eLock != '\x01')))) {
        return 6;
      }
    }
  }
  return 0;
}



