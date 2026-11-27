/* FUNCTION clearDatabasePage @ 00032f00 */

int __regparm2 clearDatabasePage(BtShared *pBt,Pgno pgno,MemPage *pParent,int freePageFlag)

{
  uint uVar1;
  int iVar2;
  u8 *p;
  u32 uVar3;
  MemPage *pMVar4;
  int i;
  BtShared *pBt_local;
  MemPage *pPage;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)]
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
        pMVar4 = pPage;
        p = findCell(pPage,i);
        if (pMVar4->leaf == '\0') {
          uVar3 = get4byte(p);
          iVar2 = clearDatabasePage(pBt,uVar3,pMVar4->pParent,1);
          if (iVar2 != 0) goto LAB_00032fe8;
          pMVar4 = pPage;
        }
        iVar2 = clearCell(pMVar4,p);
        if (iVar2 != 0) goto LAB_00032fe8;
        i = i + 1;
      } while (i < (int)(uint)pPage->nCell);
    }
    pMVar4 = pPage;
    if (pPage->leaf == '\0') {
      uVar3 = get4byte(pPage->aData + 8);
      iVar2 = clearDatabasePage(pBt,uVar3,pMVar4->pParent,1);
      if (iVar2 != 0) goto LAB_00032fe8;
    }
    if (freePageFlag == 0) {
      zeroPage(pPage,(uint)(*pPage->aData | 8));
    }
    else {
      iVar2 = freePage(pPage);
    }
  }
LAB_00032fe8:
  releasePage(pPage);
  return iVar2;
}



