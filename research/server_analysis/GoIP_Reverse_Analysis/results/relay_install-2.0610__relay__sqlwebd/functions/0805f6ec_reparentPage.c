/* FUNCTION reparentPage @ 0805f6ec */

int32_t reparentPage(Btree *pBt,Pgno pgno,MemPage *pNewParent,int32_t idx)

{
  MemPage *pMVar1;
  void *pData;
  int32_t iVar2;
  char *pcVar3;
  uchar *aData;
  int32_t idx_local;
  MemPage *pNewParent_local;
  
                    /* Unresolved local var: MemPage * pThis@[DW_OP_reg6(ESI)] */
  if (pgno != 0) {
    pData = sqlite3pager_lookup(pBt->pPager,pgno);
    if (pData != (void *)0x0) {
      pcVar3 = (char *)((int)pData + (uint)pBt->pageSize);
      if (*pcVar3 != '\0') {
        pMVar1 = *(MemPage **)(pcVar3 + 0x4c);
        if (pMVar1 != pNewParent) {
          if (pMVar1 != (MemPage *)0x0) {
            sqlite3pager_unref(pMVar1->aData);
          }
          *(MemPage **)(pcVar3 + 0x4c) = pNewParent;
          if (pNewParent != (MemPage *)0x0) {
            sqlite3pager_ref(pNewParent->aData);
          }
        }
        *(short *)(pcVar3 + 0x10) = (short)idx;
      }
      sqlite3pager_unref(pData);
    }
    if (pBt->autoVacuum != '\0') {
      iVar2 = ptrmapPut(pBt,pgno,'\x05',pNewParent->pgno);
      return iVar2;
    }
  }
  return 0;
}



