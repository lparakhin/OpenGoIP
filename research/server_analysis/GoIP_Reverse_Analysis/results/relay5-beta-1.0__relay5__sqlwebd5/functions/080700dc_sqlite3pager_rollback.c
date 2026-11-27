/* FUNCTION sqlite3pager_rollback @ 080700dc */

int32_t sqlite3pager_rollback(Pager *pPager)

{
  PgHdr *pPVar1;
  void *__src;
  _func_void_void_ptr_int32_t *p_Var2;
  int iVar3;
  int32_t iVar4;
  int32_t iVar5;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  if (pPager->memDb != '\0') {
                    /* Unresolved local var: PgHdr * p@[DW_OP_reg3(EBX)] */
    for (pPVar1 = pPager->pAll; pPVar1 != (PgHdr *)0x0; pPVar1 = pPVar1->pNextAll) {
                    /* Unresolved local var: PgHistory * pHist@[DW_OP_reg7(EDI)] */
      if (pPVar1->dirty != '\0') {
        iVar3 = pPager->pageSize + pPager->nExtra;
        __src = *(void **)((int)&pPVar1[1].pPager + iVar3);
        if (__src != (void *)0x0) {
          memcpy(pPVar1 + 1,__src,pPager->pageSize);
        }
        clearHistory((PgHistory *)((int)&pPVar1[1].pPager + iVar3));
        pPVar1->dirty = '\0';
        pPVar1->inJournal = '\0';
        pPVar1->inStmt = '\0';
        p_Var2 = pPager->xReiniter;
        pPVar1->pNextStmt = (PgHdr *)0x0;
        pPVar1->pPrevStmt = (PgHdr *)0x0;
        if (p_Var2 != (_func_void_void_ptr_int32_t *)0x0) {
          (*p_Var2)(pPVar1 + 1,pPager->pageSize);
        }
      }
    }
    pPager->dbSize = pPager->origDbSize;
    pPager->pStmt = (PgHdr *)0x0;
    memoryTruncate(pPager);
    pPager->stmtInUse = '\0';
    pPager->state = '\x01';
    return 0;
  }
  if ((pPager->dirtyCache == '\0') || (pPager->journalOpen == '\0')) {
    iVar4 = pager_unwritelock(pPager);
    pPager->dbSize = -1;
    return iVar4;
  }
  if (1 < pPager->errMask) {
    if (3 < pPager->state) {
      pager_playback(pPager);
    }
    iVar4 = pager_errcode(pPager);
    return iVar4;
  }
  if (pPager->state == '\x02') {
                    /* Unresolved local var: int32_t rc2@[DW_OP_reg0(EAX)] */
    iVar5 = pager_reload_cache(pPager);
    iVar4 = pager_unwritelock(pPager);
    if (iVar5 == 0) goto LAB_08070202;
  }
  else {
    iVar4 = pager_playback(pPager);
LAB_08070202:
    iVar5 = 0;
    if (iVar4 == 0) goto LAB_0807020f;
  }
  iVar5 = 0xb;
  pPager->errMask = pPager->errMask | 8;
LAB_0807020f:
  pPager->dbSize = -1;
  return iVar5;
}



