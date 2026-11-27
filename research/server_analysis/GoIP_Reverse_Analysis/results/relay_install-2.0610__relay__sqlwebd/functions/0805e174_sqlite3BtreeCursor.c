/* FUNCTION sqlite3BtreeCursor @ 0805e174 */

int32_t sqlite3BtreeCursor(Btree *pBt,int32_t iTable,int32_t wrFlag,
                          _func_int32_t_void_ptr_int32_t_void_ptr_int32_t_void_ptr *xCmp,void *pArg,
                          BtCursor **ppCur)

{
  BtCursor *pBVar1;
  int32_t iVar2;
  BtCursor *p;
  int32_t iVar3;
  int iVar4;
  CellInfo *pCVar5;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: BtCursor * pCur@[DW_OP_reg3(EBX)] */
  *ppCur = (BtCursor *)0x0;
  if (wrFlag != 0) {
    if (pBt->readOnly != '\0') {
      return 8;
    }
    iVar2 = checkReadLocks(pBt,iTable,(BtCursor *)0x0);
    if (iVar2 != 0) {
      return 6;
    }
  }
  if ((pBt->pPage1 == (MemPage *)0x0) && (iVar2 = lockBtreeWithRetry(pBt), iVar2 != 0)) {
    return iVar2;
  }
  p = sqlite3MallocRaw(0x3c);
  iVar2 = 7;
  if (p != (BtCursor *)0x0) {
    p->pgnoRoot = iTable;
    p->pPage = (MemPage *)0x0;
    if (iTable == 1) {
      iVar3 = sqlite3pager_pagecount(pBt->pPager);
      iVar2 = 0x10;
      if (iVar3 == 0) goto LAB_0805e288;
    }
    iVar2 = getAndInitPage(pBt,p->pgnoRoot,&p->pPage,(MemPage *)0x0);
    if (iVar2 == 0) {
      if (xCmp == (_func_int32_t_void_ptr_int32_t_void_ptr_int32_t_void_ptr *)0x0) {
        xCmp = dfltCompare;
      }
      p->xCompare = xCmp;
      p->pArg = pArg;
      p->pBt = pBt;
                    /* Unresolved local var: void * __s@[DW_OP_reg7(EDI)] */
      p->wrFlag = (u8)wrFlag;
      p->idx = 0;
      pCVar5 = &p->info;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        pCVar5->pCell = (u8 *)0x0;
        pCVar5 = (CellInfo *)&pCVar5->nKey;
      }
      pBVar1 = pBt->pCursor;
      p->pNext = pBVar1;
      if (pBVar1 != (BtCursor *)0x0) {
        pBVar1->pPrev = p;
      }
      p->pPrev = (BtCursor *)0x0;
      pBt->pCursor = p;
      p->isValid = '\0';
      *ppCur = p;
      return 0;
    }
  }
LAB_0805e288:
  if (p != (BtCursor *)0x0) {
    releasePage(p->pPage);
    sqlite3FreeX(p);
  }
  unlockBtreeIfUnused(pBt);
  return iVar2;
}



