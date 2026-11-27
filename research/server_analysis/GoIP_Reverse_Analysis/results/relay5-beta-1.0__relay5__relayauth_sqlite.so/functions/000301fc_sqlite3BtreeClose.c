/* FUNCTION sqlite3BtreeClose @ 000301fc */

int sqlite3BtreeClose(Btree *p)

{
  BtShared *p_00;
  BtCursor *pBVar1;
  BtShared *pBVar2;
  int iVar3;
  ThreadData *pTVar4;
  BtShared *pBVar5;
  BtCursor *pCur;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg7(EDI)]
                       Unresolved local var: BtCursor * pCur@[DW_OP_reg3(EBX)]
                       Unresolved local var: ThreadData * pTsd@[DW_OP_reg2(EDX)] */
  p_00 = p->pBt;
  pBVar1 = p_00->pCursor;
  while (pCur = pBVar1, pCur != (BtCursor *)0x0) {
                    /* Unresolved local var: BtCursor * pTmp@[DW_OP_reg0(EAX)] */
    pBVar1 = pCur->pNext;
    if (pCur->pBtree == p) {
      sqlite3BtreeCloseCursor(pCur);
    }
  }
  sqlite3BtreeRollback(p);
  sqlite3FreeX(p);
  iVar3 = p_00->nRef + -1;
  p_00->nRef = iVar3;
  if (iVar3 != 0) {
    return 0;
  }
  pTVar4 = sqlite3ThreadDataReadOnly();
  pBVar2 = pTVar4->pBtree;
  if (pTVar4->pBtree == p_00) {
    pTVar4->pBtree = p_00->pNext;
  }
  else {
    do {
      pBVar5 = pBVar2;
                    /* Unresolved local var: BtShared * pPrev@[DW_OP_reg2(EDX)] */
      if (pBVar5 == (BtShared *)0x0) goto LAB_0003027b;
      pBVar2 = pBVar5->pNext;
    } while (pBVar5->pNext != p_00);
    if (pBVar5 != (BtShared *)0x0) {
      pBVar5->pNext = p_00->pNext;
    }
  }
LAB_0003027b:
  sqlite3pager_close(p_00->pPager);
  if ((p_00->xFreeSchema != (_func_void_void_ptr *)0x0) && (p_00->pSchema != (void *)0x0)) {
    (*p_00->xFreeSchema)(p_00->pSchema);
  }
  sqlite3FreeX(p_00->pSchema);
  sqlite3FreeX(p_00);
  return 0;
}



