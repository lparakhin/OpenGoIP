/* FUNCTION pager_write_pagelist @ 000413a8 */

int __regparm3 pager_write_pagelist(PgHdr *pList)

{
  PgHdr **ppPVar1;
  Pager *pPager_00;
  PgHdr *pPVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  Pager *pPager;
  PgHdr *pList_local;
  PgHdr *a [25];
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  iVar4 = 0;
  if (pList != (PgHdr *)0x0) {
    pPager_00 = pList->pPager;
    iVar4 = pager_wait_on_lock(pPager_00,4);
    if (iVar4 == 0) {
                    /* Unresolved local var: PgHdr * p@[DW_OP_reg1(ECX)]
                       Unresolved local var: int i@[DW_OP_reg6(ESI)] */
      memset(a,0,100);
      do {
        iVar4 = 0;
        pPVar2 = pList->pDirty;
        pList->pDirty = (PgHdr *)0x0;
        do {
          if (a[iVar4] == (PgHdr *)0x0) {
            a[iVar4] = pList;
            break;
          }
          pList = merge_pagelist(a[iVar4],pList);
          a[iVar4] = (PgHdr *)0x0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x18);
        if (iVar4 == 0x18) {
          a[0x18] = merge_pagelist(a[0x18],pList);
        }
        pList = pPVar2;
      } while (pPVar2 != (PgHdr *)0x0);
      iVar4 = 1;
      do {
        ppPVar1 = a + iVar4;
        iVar4 = iVar4 + 1;
        a[0] = merge_pagelist(a[0],*ppPVar1);
      } while (iVar4 < 0x19);
      pList_local = a[0];
      while( true ) {
        if (pList_local == (PgHdr *)0x0) {
          return 0;
        }
        uVar5 = pList_local->pgno - 1;
        lVar3 = (ulonglong)uVar5 * (ulonglong)(uint)pPager_00->pageSize;
        iVar4 = sqlite3OsSeek(pPager_00->fd,
                              CONCAT44((int)((ulonglong)lVar3 >> 0x20) +
                                       uVar5 * (pPager_00->pageSize >> 0x1f),(int)lVar3));
                    /* Unresolved local var: char * pData@[DW_OP_reg0(EAX)] */
        if ((iVar4 != 0) ||
           ((pList_local->pgno <= (uint)pPager_00->dbSize &&
            (iVar4 = sqlite3OsWrite(pPager_00->fd,pList_local + 1,pPager_00->pageSize), iVar4 != 0))
           )) break;
        pList_local->dirty = '\0';
        pList_local = pList_local->pDirty;
      }
    }
  }
  return iVar4;
}



