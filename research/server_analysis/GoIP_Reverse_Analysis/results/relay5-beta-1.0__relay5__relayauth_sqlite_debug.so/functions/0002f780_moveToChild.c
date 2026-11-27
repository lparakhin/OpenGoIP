/* FUNCTION moveToChild @ 0002f780 */

int __regparm3 moveToChild(BtCursor *pCur,u32 newPgno)

{
  u16 uVar1;
  MemPage *pPage;
  int iVar2;
  MemPage *pNewPage;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: MemPage * pOldPage@[DW_OP_reg0(EAX)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg0(EAX)] */
  iVar2 = getAndInitPage(pCur->pBtree->pBt,newPgno,&pNewPage,pCur->pPage);
  if (iVar2 == 0) {
    pNewPage->idxParent = (u16)pCur->idx;
    pPage = pCur->pPage;
    pPage->idxShift = '\0';
    releasePage(pPage);
    (pCur->info).nSize = 0;
    pCur->pPage = pNewPage;
    uVar1 = pNewPage->nCell;
    pCur->idx = 0;
    return -(uint)(uVar1 == 0) & 0xb;
  }
  return iVar2;
}



