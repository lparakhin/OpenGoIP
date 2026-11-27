/* FUNCTION pager_write_pagelist @ 0806f1ec */

/* WARNING: Unknown calling convention */

int32_t pager_write_pagelist(PgHdr *pList)

{
  PgHdr **ppPVar1;
  Pager *pPager_00;
  longlong lVar2;
  int32_t iVar3;
  uint uVar4;
  int iVar5;
  Pager *pPager;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg2(EDX)] */
  iVar3 = 0;
  if (pList != (PgHdr *)0x0) {
    pPager_00 = pList->pPager;
    iVar3 = pager_wait_on_lock(pPager_00,4);
    if (iVar3 == 0) {
      do {
        uVar4 = pList->pgno - 1;
        lVar2 = (ulonglong)uVar4 * (ulonglong)(uint)pPager_00->pageSize;
        iVar3 = sqlite3OsSeek(&pPager_00->fd,
                              CONCAT44((int)((ulonglong)lVar2 >> 0x20) +
                                       uVar4 * (pPager_00->pageSize >> 0x1f),(int)lVar2));
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar5 = 0;
        if (pList->pgno <= (uint)pPager_00->dbSize) {
          iVar5 = sqlite3OsWrite(&pPager_00->fd,pList + 1,pPager_00->pageSize);
        }
        if (iVar5 != 0) {
          return iVar5;
        }
        ppPVar1 = &pList->pDirty;
        pList->dirty = '\0';
        pList = *ppPVar1;
      } while (*ppPVar1 != (PgHdr *)0x0);
      iVar3 = 0;
    }
  }
  return iVar3;
}



