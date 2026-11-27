/* FUNCTION sqlite3BtreeCopyFile @ 00033e24 */

int sqlite3BtreeCopyFile(Btree *pTo,Btree *pFrom)

{
  BtShared *pBVar1;
  BtShared *pBVar2;
  int iVar3;
  uint uVar4;
  uint nPage_00;
  Pgno PVar5;
  Pgno pgno;
  uint pgno_00;
  BtShared *pBtFrom;
  Pgno iSkip;
  Pgno nToPage;
  Pgno nPage;
  void *pPage_1;
  void *pPage;
  
                    /* Unresolved local var: int rc@[DW_OP_reg7(EDI)]
                       Unresolved local var: Pgno i@[DW_OP_reg3(EBX)]
                       Unresolved local var: BtShared * pBtTo@[DW_OP_reg6(ESI)] */
  pBVar1 = pTo->pBt;
  pBVar2 = pFrom->pBt;
  if ((pTo->inTrans == '\x02') && (pFrom->inTrans == '\x02')) {
    iVar3 = 5;
    if (pBVar1->pCursor == (BtCursor *)0x0) {
      uVar4 = sqlite3pager_pagecount(pBVar1->pPager);
      nPage_00 = sqlite3pager_pagecount(pBVar2->pPager);
      pgno = 1;
      PVar5 = (int)(0x40000000 / (ulonglong)(longlong)(int)(uint)pBVar1->pageSize) + 1;
      iVar3 = 0;
      if (nPage_00 != 0) {
        do {
          if (pgno != PVar5) {
            iVar3 = sqlite3pager_get(pBVar2->pPager,pgno,&pPage);
            if ((iVar3 != 0) ||
               (iVar3 = sqlite3pager_overwrite(pBVar1->pPager,pgno,pPage), iVar3 != 0)) break;
            sqlite3pager_unref(pPage);
          }
          pgno = pgno + 1;
        } while (pgno <= nPage_00);
      }
      pgno_00 = nPage_00;
      while (pgno_00 = pgno_00 + 1, iVar3 == 0) {
        if (uVar4 < pgno_00) {
          if ((uVar4 <= nPage_00) ||
             (iVar3 = sqlite3pager_truncate(pBVar1->pPager,nPage_00), iVar3 == 0)) {
            return 0;
          }
          break;
        }
        if (pgno_00 != PVar5) {
          iVar3 = sqlite3pager_get(pBVar1->pPager,pgno_00,&pPage_1);
          if (iVar3 != 0) break;
          iVar3 = sqlite3pager_write(pPage_1);
          sqlite3pager_unref(pPage_1);
          sqlite3pager_dont_write(pBVar1->pPager,pgno_00);
        }
      }
      sqlite3BtreeRollback(pTo);
    }
  }
  else {
    iVar3 = 1;
  }
  return iVar3;
}



