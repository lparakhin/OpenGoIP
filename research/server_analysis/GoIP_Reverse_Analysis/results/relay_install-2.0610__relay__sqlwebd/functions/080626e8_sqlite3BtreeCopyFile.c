/* FUNCTION sqlite3BtreeCopyFile @ 080626e8 */

int32_t sqlite3BtreeCopyFile(Btree *pBtTo,Btree *pBtFrom)

{
  uint pgno;
  uint uVar1;
  uint nPage_00;
  uint uVar2;
  int iVar3;
  Pgno pgno_00;
  Pgno iSkip;
  Pgno nToPage;
  Pgno nPage;
  void *pPage_1;
  void *pPage;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: Pgno i@[DW_OP_reg7(EDI)] */
  iVar3 = 0;
  if ((pBtTo->inTrans == '\x02') && (pBtFrom->inTrans == '\x02')) {
    if (pBtTo->pCursor == (BtCursor *)0x0) {
      uVar1 = sqlite3pager_pagecount(pBtTo->pPager);
      nPage_00 = sqlite3pager_pagecount(pBtFrom->pPager);
      pgno_00 = 1;
      uVar2 = (int)(0x40000000 / (ulonglong)(longlong)(int)(uint)pBtTo->pageSize) + 1;
      pgno = nPage_00;
      if (nPage_00 != 0) {
        iVar3 = 0;
        do {
          if (pgno_00 != uVar2) {
            iVar3 = sqlite3pager_get(pBtFrom->pPager,pgno_00,&pPage);
            if ((iVar3 != 0) ||
               (iVar3 = sqlite3pager_overwrite(pBtTo->pPager,pgno_00,pPage), iVar3 != 0)) break;
            sqlite3pager_unref(pPage);
          }
          pgno_00 = pgno_00 + 1;
          if ((iVar3 != 0) || (nPage_00 < pgno_00)) break;
        } while( true );
      }
joined_r0x080627b1:
      if (iVar3 == 0) {
        pgno = pgno + 1;
        if (uVar1 < pgno) {
          if (nPage_00 < uVar1) {
            iVar3 = sqlite3pager_truncate(pBtTo->pPager,nPage_00);
          }
          if (iVar3 == 0) goto LAB_08062701;
          goto LAB_08062810;
        }
        if (pgno != uVar2) {
          iVar3 = sqlite3pager_get(pBtTo->pPager,pgno,&pPage_1);
          if (iVar3 != 0) goto LAB_08062810;
          iVar3 = sqlite3pager_write(pPage_1);
          sqlite3pager_unref(pPage_1);
          sqlite3pager_dont_write(pBtTo->pPager,pgno);
        }
        goto joined_r0x080627b1;
      }
LAB_08062810:
      sqlite3BtreeRollback(pBtTo);
    }
    else {
      iVar3 = 5;
    }
  }
  else {
    iVar3 = 1;
  }
LAB_08062701:
  return iVar3;
}



