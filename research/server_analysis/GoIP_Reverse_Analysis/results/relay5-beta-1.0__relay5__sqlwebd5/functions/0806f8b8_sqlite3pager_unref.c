/* FUNCTION sqlite3pager_unref @ 0806f8b8 */

int32_t sqlite3pager_unref(void *pData)

{
  PgHdr *pPVar1;
  Pager *pPager;
  short sVar2;
  int iVar3;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg2(EDX)] */
  pPVar1 = (PgHdr *)((int)pData + -0x30);
  sVar2 = *(short *)((int)pData + -6) + -1;
  *(short *)((int)pData + -6) = sVar2;
  if (sVar2 == 0) {
                    /* Unresolved local var: Pager * pPager@[DW_OP_reg3(EBX)] */
    pPager = *(Pager **)((int)pData + -0x30);
    *(undefined4 *)((int)pData + -0x20) = 0;
    *(PgHdr **)((int)pData + -0x1c) = pPager->pLast;
    pPager->pLast = pPVar1;
    if (*(int *)((int)pData + -0x1c) == 0) {
      pPager->pFirst = pPVar1;
    }
    else {
      *(PgHdr **)(*(int *)((int)pData + -0x1c) + 0x10) = pPVar1;
    }
    if ((*(char *)((int)pData + -9) == '\0') && (pPager->pFirstSynced == (PgHdr *)0x0)) {
      pPager->pFirstSynced = pPVar1;
    }
    if (pPager->xDestructor != (_func_void_void_ptr_int32_t *)0x0) {
      (*pPager->xDestructor)(pData,pPager->pageSize);
    }
    iVar3 = pPager->nRef + -1;
    pPager->nRef = iVar3;
    if ((iVar3 == 0) && (pPager->memDb == '\0')) {
      pager_reset(pPager);
    }
  }
  return 0;
}



