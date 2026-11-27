/* FUNCTION reparentPage @ 00030dc8 */

int __regparm2 reparentPage(BtShared *pBt,Pgno pgno,MemPage *pNewParent,int idx)

{
  char *pcVar1;
  MemPage *pMVar2;
  void *pData;
  int iVar3;
  uchar *aData;
  int idx_local;
  MemPage *pNewParent_local;
  
                    /* Unresolved local var: MemPage * pThis@[DW_OP_reg6(ESI)] */
  if (pgno != 0) {
    pData = sqlite3pager_lookup(pBt->pPager,pgno);
    if (pData != (void *)0x0) {
      pcVar1 = (char *)((uint)pBt->pageSize + (int)pData);
      if (*pcVar1 != '\0') {
        pMVar2 = *(MemPage **)(pcVar1 + 0x4c);
        if (pMVar2 != pNewParent) {
          if (pMVar2 != (MemPage *)0x0) {
            sqlite3pager_unref(pMVar2->aData);
          }
          *(MemPage **)(pcVar1 + 0x4c) = pNewParent;
          sqlite3pager_ref(pNewParent->aData);
        }
        *(short *)(pcVar1 + 0x10) = (short)idx;
      }
      sqlite3pager_unref(pData);
    }
    if (pBt->autoVacuum != '\0') {
      iVar3 = ptrmapPut(pBt,pgno,'\x05',pNewParent->pgno);
      return iVar3;
    }
  }
  return 0;
}



