/* FUNCTION moveToRoot @ 0002fbac */

int __regparm3 moveToRoot(BtCursor *pCur)

{
  u16 uVar1;
  BtShared *pBt;
  u32 newPgno;
  int iVar2;
  Pgno pgno;
  MemPage *pRoot;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg7(EDI)] */
  pBt = pCur->pBtree->pBt;
  if (pCur->eState == '\x02') {
    restoreOrClearCursorPositionX(pCur,0);
  }
  pRoot = pCur->pPage;
  if (pRoot == (MemPage *)0x0) {
    pgno = pCur->pgnoRoot;
  }
  else {
    pgno = pCur->pgnoRoot;
    if (pRoot->pgno == pgno) goto LAB_0002fbda;
  }
  iVar2 = getAndInitPage(pBt,pgno,&pRoot,(MemPage *)0x0);
  if (iVar2 != 0) {
    pCur->eState = '\0';
    return iVar2;
  }
  releasePage(pCur->pPage);
  pCur->pPage = pRoot;
LAB_0002fbda:
  iVar2 = 0;
  (pCur->info).nSize = 0;
  uVar1 = pRoot->nCell;
  pCur->idx = 0;
  if ((uVar1 == 0) && (pRoot->leaf == '\0')) {
                    /* Unresolved local var: Pgno subpage@[???] */
    newPgno = get4byte(pRoot->aData + pRoot->hdrOffset + 8);
    pCur->eState = '\x01';
    iVar2 = moveToChild(pCur,newPgno);
    pRoot = pCur->pPage;
  }
  pCur->eState = pRoot->nCell != 0;
  return iVar2;
}



