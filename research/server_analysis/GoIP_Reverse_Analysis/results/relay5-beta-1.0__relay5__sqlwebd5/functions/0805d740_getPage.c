/* FUNCTION getPage @ 0805d740 */

int32_t getPage(Btree *pBt,Pgno pgno,MemPage **ppPage)

{
  MemPage *pMVar1;
  u8 uVar2;
  int32_t iVar3;
  uchar *aData;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: MemPage * pPage@[DW_OP_reg2(EDX)] */
  iVar3 = sqlite3pager_get(pBt->pPager,pgno,&aData);
  if (iVar3 == 0) {
    pMVar1 = (MemPage *)(aData + pBt->pageSize);
    pMVar1->pgno = pgno;
    pMVar1->aData = aData;
    pMVar1->pBt = pBt;
    uVar2 = 'd';
    if (pgno != 1) {
      uVar2 = '\0';
    }
    pMVar1->hdrOffset = uVar2;
    *ppPage = pMVar1;
    iVar3 = 0;
  }
  return iVar3;
}



