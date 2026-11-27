/* FUNCTION sqlite3TableLock @ 00034358 */

void sqlite3TableLock(Parse *pParse,int iDb,int iTab,u8 isWriteLock,char *zName)

{
  int iVar1;
  u8 uVar2;
  ThreadData *pTVar3;
  int iVar4;
  TableLock *pTVar5;
  u8 isWriteLock_local;
  
                    /* Unresolved local var: int i@[DW_OP_reg0(EAX)]
                       Unresolved local var: int nBytes@[DW_OP_reg0(EAX)]
                       Unresolved local var: TableLock * p@[DW_OP_reg2(EDX)] */
  pTVar3 = sqlite3ThreadDataReadOnly();
  if ((pTVar3->useSharedData != '\0') && (-1 < iDb)) {
    iVar1 = pParse->nTableLock;
    iVar4 = 0;
    if (0 < iVar1) {
      pTVar5 = pParse->aTableLock;
      do {
        if ((pTVar5->iDb == iDb) && (pTVar5->iTab == iTab)) {
          uVar2 = '\0';
          if ((pTVar5->isWriteLock != '\0') || (isWriteLock != '\0')) {
            uVar2 = '\x01';
          }
          pTVar5->isWriteLock = uVar2;
          return;
        }
        iVar4 = iVar4 + 1;
        pTVar5 = pTVar5 + 1;
      } while (iVar4 < iVar1);
    }
    sqlite3ReallocOrFree(&pParse->aTableLock,iVar1 * 0x10 + 0x10);
    if (pParse->aTableLock != (TableLock *)0x0) {
      pTVar5 = pParse->aTableLock + pParse->nTableLock;
      pParse->nTableLock = pParse->nTableLock + 1;
      pTVar5->isWriteLock = isWriteLock;
      pTVar5->iDb = iDb;
      pTVar5->iTab = iTab;
      pTVar5->zName = zName;
      return;
    }
  }
  return;
}



