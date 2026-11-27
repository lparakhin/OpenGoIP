/* FUNCTION sqlite3BtreeCursor @ 0002fcf0 */

int sqlite3BtreeCursor(Btree *p,int iTable,int wrFlag,
                      _func_int_void_ptr_int_void_ptr_int_void_ptr *xCmp,void *pArg,BtCursor **ppCur
                      )

{
  BtShared *pBt;
  BtCursor *pBVar1;
  int iVar2;
  BtCursor *p_00;
  int iVar3;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: BtCursor * pCur@[DW_OP_reg3(EBX)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg7(EDI)] */
  pBt = p->pBt;
  *ppCur = (BtCursor *)0x0;
  if (wrFlag != 0) {
    if (pBt->readOnly != '\0') {
      return 8;
    }
    iVar2 = checkReadLocks(p,iTable,(BtCursor *)0x0);
    if (iVar2 != 0) {
      return 6;
    }
  }
  if ((pBt->pPage1 == (MemPage *)0x0) && (iVar2 = lockBtreeWithRetry(p), iVar2 != 0)) {
    return iVar2;
  }
  p_00 = sqlite3Malloc(0x4c,1);
  iVar2 = 7;
  if (p_00 == (BtCursor *)0x0) goto LAB_0002fe08;
  p_00->pgnoRoot = iTable;
  if (iTable == 1) {
    iVar3 = sqlite3pager_pagecount(pBt->pPager);
    iVar2 = 0x10;
    if (iVar3 != 0) {
      iTable = p_00->pgnoRoot;
      goto LAB_0002fd76;
    }
  }
  else {
LAB_0002fd76:
    iVar2 = getAndInitPage(pBt,iTable,&p_00->pPage,(MemPage *)0x0);
    if (iVar2 == 0) {
      if (xCmp == (_func_int_void_ptr_int_void_ptr_int_void_ptr *)0x0) {
        xCmp = dfltCompare;
      }
      p_00->xCompare = xCmp;
      p_00->pArg = pArg;
      p_00->pBtree = p;
      p_00->wrFlag = (u8)wrFlag;
      pBVar1 = pBt->pCursor;
      p_00->pNext = pBVar1;
      if (pBVar1 != (BtCursor *)0x0) {
        pBVar1->pPrev = p_00;
      }
      pBt->pCursor = p_00;
      p_00->eState = '\0';
      *ppCur = p_00;
      return 0;
    }
  }
  if (p_00 != (BtCursor *)0x0) {
    releasePage(p_00->pPage);
    sqlite3FreeX(p_00);
  }
LAB_0002fe08:
  unlockBtreeIfUnused(pBt);
  return iVar2;
}



