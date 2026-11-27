/* FUNCTION sqlite3pager_sync @ 080705ac */

int32_t sqlite3pager_sync(Pager *pPager,char *zMaster,Pgno nTrunc)

{
  int iVar1;
  int32_t iVar2;
  PgHdr *pList;
  uint uVar3;
  uint pgno;
  int32_t iSkip;
  void *pPage;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  if (pPager->state == '\x05') {
    return 0;
  }
  if (pPager->memDb != '\0') {
    return 0;
  }
  if (pPager->dirtyCache == '\0') {
    return 0;
  }
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg0(EAX)] */
  if (pPager->setMaster == '\0') {
    iVar2 = pager_incr_changecounter(pPager);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (nTrunc != 0) {
                    /* Unresolved local var: Pgno i@[DW_OP_reg7(EDI)] */
      iVar1 = pPager->pageSize;
      pgno = nTrunc + 1;
      uVar3 = pPager->origDbSize;
      if (pgno <= uVar3) {
        do {
          if ((((int)(uint)pPager->aInJournal[pgno >> 3] >> ((byte)pgno & 7) & 1U) == 0) &&
             (pgno != (int)(0x40000000 / (longlong)iVar1) + 1U)) {
            iVar2 = sqlite3pager_get(pPager,pgno,&pPage);
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = sqlite3pager_write(pPage);
            sqlite3pager_unref(pPage);
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar3 = pPager->origDbSize;
          }
          pgno = pgno + 1;
        } while (pgno <= uVar3);
      }
    }
    iVar2 = writeMasterJournal(pPager,zMaster);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = syncJournal(pPager);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if ((nTrunc == 0) || (iVar2 = sqlite3pager_truncate(pPager,nTrunc), iVar2 == 0)) {
    pList = pager_get_all_dirty_pages(pPager);
    iVar2 = pager_write_pagelist(pList);
    if (iVar2 == 0) {
      if (pPager->noSync == '\0') {
        iVar2 = sqlite3OsSync(&pPager->fd,0);
      }
      pPager->state = '\x05';
    }
  }
  return iVar2;
}



