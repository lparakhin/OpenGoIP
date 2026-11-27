/* FUNCTION lockTable @ 0002dd9c */

int __regparm2 lockTable(Btree *p,Pgno iTable,u8 eLock)

{
  BtShared *pBVar1;
  ThreadData *pTVar2;
  BtLock *pBVar3;
  int iVar4;
  u8 eLock_local;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg7(EDI)]
                       Unresolved local var: BtLock * pLock@[DW_OP_reg2(EDX)]
                       Unresolved local var: BtLock * pIter@[DW_OP_reg0(EAX)] */
  pBVar1 = p->pBt;
  pTVar2 = sqlite3ThreadDataReadOnly();
  iVar4 = 0;
  if ((pTVar2->useSharedData != '\0') &&
     ((((p->pSqlite == (sqlite3 *)0x0 || ((p->pSqlite->flags & 0x4000) == 0)) || (eLock != '\x01'))
      || (iTable == 1)))) {
    for (pBVar3 = pBVar1->pLock; pBVar3 != (BtLock *)0x0; pBVar3 = pBVar3->pNext) {
      if ((pBVar3->iTable == iTable) && (pBVar3->pBtree == p)) {
        if (pBVar3 != (BtLock *)0x0) goto LAB_0002de00;
        break;
      }
    }
    pBVar3 = sqlite3Malloc(0x10,1);
    iVar4 = 7;
    if (pBVar3 != (BtLock *)0x0) {
      pBVar3->iTable = iTable;
      pBVar3->pBtree = p;
      pBVar3->pNext = pBVar1->pLock;
      pBVar1->pLock = pBVar3;
LAB_0002de00:
      if (pBVar3->eLock < eLock) {
        pBVar3->eLock = eLock;
      }
      iVar4 = 0;
    }
  }
  return iVar4;
}



