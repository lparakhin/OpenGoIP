/* FUNCTION sqlite3pager_unref @ 00041578 */

int sqlite3pager_unref(void *pData)

{
  Pager *pPager;
  PgHdr *pPVar1;
  short sVar2;
  int iVar3;
  PgHdr *pPVar4;
  _func_void_void_ptr_int *p_Var5;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg2(EDX)] */
  pPVar4 = (PgHdr *)((int)pData + -0x38);
  sVar2 = *(short *)((int)pData + -0xe) + -1;
  *(short *)((int)pData + -0xe) = sVar2;
  if (sVar2 != 0) {
    return 0;
  }
                    /* Unresolved local var: Pager * pPager@[DW_OP_reg6(ESI)] */
  pPager = *(Pager **)((int)pData + -0x38);
  *(undefined4 *)((int)pData + -0x28) = 0;
  *(PgHdr **)((int)pData + -0x24) = pPager->pLast;
  pPager->pLast = pPVar4;
  if (*(int *)((int)pData + -0x24) == 0) {
    pPager->pFirst = pPVar4;
  }
  else {
    *(PgHdr **)(*(int *)((int)pData + -0x24) + 0x10) = pPVar4;
  }
  if ((*(char *)((int)pData + -0x11) == '\0') && (pPager->pFirstSynced == (PgHdr *)0x0)) {
    p_Var5 = pPager->xDestructor;
    pPager->pFirstSynced = pPVar4;
    if (p_Var5 == (_func_void_void_ptr_int *)0x0) goto LAB_000415d5;
  }
  else {
    p_Var5 = pPager->xDestructor;
    if (p_Var5 == (_func_void_void_ptr_int *)0x0) goto LAB_000415d5;
  }
  (*p_Var5)(pData,pPager->pageSize);
LAB_000415d5:
  iVar3 = pPager->nRef + -1;
  pPager->nRef = iVar3;
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg0(EAX)]
                       Unresolved local var: PgHdr * pNext@[DW_OP_reg3(EBX)] */
  if (((iVar3 == 0) && (pPager->memDb == '\0')) && (pPager->errCode == 0)) {
    pPVar4 = pPager->pAll;
    while (pPVar4 != (PgHdr *)0x0) {
      pPVar1 = pPVar4->pNextAll;
      sqlite3FreeX(pPVar4);
      pPVar4 = pPVar1;
    }
    pPager->pFirst = (PgHdr *)0x0;
    pPager->pFirstSynced = (PgHdr *)0x0;
    pPager->pLast = (PgHdr *)0x0;
    pPager->pAll = (PgHdr *)0x0;
    pPager->nHash = 0;
    sqlite3FreeX(pPager->aHash);
    pPager->nPage = 0;
    pPager->aHash = (PgHdr **)0x0;
    if (1 < pPager->state) {
      sqlite3pager_rollback(pPager);
    }
    sqlite3OsUnlock(pPager->fd,0);
    pPager->state = '\0';
    pPager->dbSize = -1;
    pPager->nRef = 0;
  }
  return 0;
}



