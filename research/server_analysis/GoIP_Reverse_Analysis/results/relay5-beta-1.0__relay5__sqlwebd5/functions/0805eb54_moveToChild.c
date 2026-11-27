/* FUNCTION moveToChild @ 0805eb54 */

int32_t moveToChild(BtCursor *pCur,u32 newPgno)

{
  u16 uVar1;
  MemPage *pPage;
  int32_t iVar2;
  MemPage *in_ECX;
  MemPage *pNewPage;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: MemPage * pOldPage@[DW_OP_reg0(EAX)]
                       Unresolved local var: Btree * pBt@[???] */
  pNewPage = in_ECX;
  iVar2 = getAndInitPage(pCur->pBt,newPgno,&pNewPage,pCur->pPage);
  if (iVar2 == 0) {
    pNewPage->idxParent = (u16)pCur->idx;
    pPage = pCur->pPage;
    pPage->idxShift = '\0';
    releasePage(pPage);
    (pCur->info).nSize = 0;
    uVar1 = pNewPage->nCell;
    pCur->pPage = pNewPage;
    pCur->idx = 0;
    iVar2 = ((uVar1 == 0) - 1 & 0xfffffff5) + 0xb;
  }
  return iVar2;
}



