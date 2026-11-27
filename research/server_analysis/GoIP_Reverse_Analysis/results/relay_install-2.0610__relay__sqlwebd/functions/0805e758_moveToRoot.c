/* FUNCTION moveToRoot @ 0805e758 */

int32_t moveToRoot(BtCursor *pCur)

{
  u16 uVar1;
  int32_t iVar2;
  u32 newPgno;
  MemPage *pRoot;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: Btree * pBt@[???] */
  iVar2 = getAndInitPage(pCur->pBt,pCur->pgnoRoot,&pRoot,(MemPage *)0x0);
  if (iVar2 == 0) {
    releasePage(pCur->pPage);
    (pCur->info).nSize = 0;
    uVar1 = pRoot->nCell;
    pCur->pPage = pRoot;
    pCur->idx = 0;
    if ((uVar1 == 0) && (pRoot->leaf == '\0')) {
                    /* Unresolved local var: Pgno subpage@[DW_OP_reg0(EAX)] */
      newPgno = get4byte(pRoot->aData + pRoot->hdrOffset + 8);
      pCur->isValid = '\x01';
      iVar2 = moveToChild(pCur,newPgno);
    }
    pCur->isValid = pCur->pPage->nCell != 0;
  }
  else {
    pCur->isValid = '\0';
  }
  return iVar2;
}



