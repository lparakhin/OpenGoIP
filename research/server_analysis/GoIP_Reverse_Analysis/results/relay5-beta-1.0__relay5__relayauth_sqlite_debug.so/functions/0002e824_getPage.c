/* FUNCTION getPage @ 0002e824 */

int __regparm2 getPage(BtShared *pBt,Pgno pgno,MemPage **ppPage)

{
  u8 uVar1;
  int iVar2;
  MemPage *pMVar3;
  uchar *aData;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: MemPage * pPage@[DW_OP_reg2(EDX)] */
  iVar2 = sqlite3pager_get(pBt->pPager,pgno,&aData);
  if (iVar2 == 0) {
    pMVar3 = (MemPage *)(aData + pBt->pageSize);
    pMVar3->pgno = pgno;
    pMVar3->aData = aData;
    pMVar3->pBt = pBt;
    uVar1 = 'd';
    if (pgno != 1) {
      uVar1 = '\0';
    }
    pMVar3->hdrOffset = uVar1;
    *ppPage = pMVar3;
    iVar2 = 0;
  }
  return iVar2;
}



