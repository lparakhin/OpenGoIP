/* FUNCTION clearDatabasePage @ 08061678 */

int32_t clearDatabasePage(Btree *pBt,Pgno pgno,MemPage *pParent,int32_t freePageFlag)

{
  uint uVar1;
  int32_t iVar2;
  u32 uVar3;
  u8 *p;
  MemPage *pMVar4;
  int32_t i;
  MemPage *pPage;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: uchar * pCell@[DW_OP_reg7(EDI)] */
  pPage = (MemPage *)0x0;
  uVar1 = sqlite3pager_pagecount(pBt->pPager);
  if (uVar1 < pgno) {
    return 0xb;
  }
  iVar2 = getAndInitPage(pBt,pgno,&pPage,pParent);
  if ((iVar2 == 0) && (iVar2 = sqlite3pager_write(pPage->aData), iVar2 == 0)) {
    i = 0;
    if (pPage->nCell != 0) {
      do {
        p = findCell(pPage,i);
        if (pPage->leaf == '\0') {
          iVar2 = 1;
          pMVar4 = pPage->pParent;
          uVar3 = get4byte(p);
          iVar2 = clearDatabasePage(pBt,uVar3,pMVar4,iVar2);
          if (iVar2 != 0) goto LAB_080616c3;
        }
        iVar2 = clearCell(pPage,p);
        if (iVar2 != 0) goto LAB_080616c3;
        i = i + 1;
      } while (i < (int)(uint)pPage->nCell);
    }
    if (pPage->leaf == '\0') {
      iVar2 = 1;
      pMVar4 = pPage->pParent;
      uVar3 = get4byte(pPage->aData + 8);
      iVar2 = clearDatabasePage(pBt,uVar3,pMVar4,iVar2);
      if (iVar2 != 0) goto LAB_080616c3;
    }
    if (freePageFlag == 0) {
      zeroPage(pPage,(uint)(*pPage->aData | 8));
    }
    else {
      iVar2 = freePage(pPage);
    }
  }
LAB_080616c3:
  releasePage(pPage);
  return iVar2;
}



