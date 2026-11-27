/* FUNCTION sqlite3pager_get @ 0806f35c */

int32_t sqlite3pager_get(Pager *pPager,Pgno pgno,void **ppPage)

{
  uint uVar1;
  OsFile *pOVar2;
  u8 *puVar3;
  longlong lVar4;
  byte bVar5;
  int32_t iVar6;
  int iVar7;
  PgHdr *pPVar8;
  size_t __n;
  int32_t rc;
  PgHdr *pPg;
  i64 fileSize;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  uVar1 = pgno - 1;
  if ((0x7ffffffe < uVar1) || (pgno == (int)(0x40000000 / (longlong)pPager->pageSize) + 1U)) {
    return 0xb;
  }
  *ppPage = (void *)0x0;
  if ((pPager->errMask & 0xfe) == 0) {
    if ((pPager->nRef == 0) && (pPager->memDb == '\0')) {
      if ((pPager->noReadlock == '\0') && (iVar6 = pager_wait_on_lock(pPager,1), iVar6 != 0)) {
        return iVar6;
      }
      iVar6 = hasHotJournal(pPager);
      if (iVar6 != 0) {
                    /* Unresolved local var: int32_t rc@[DW_OP_reg7(EDI)] */
        pOVar2 = &pPager->fd;
        iVar6 = sqlite3OsLock(pOVar2,4);
        if (iVar6 != 0) {
          sqlite3OsUnlock(pOVar2,0);
          pPager->state = '\0';
          return iVar6;
        }
        pPager->state = '\x04';
        iVar6 = sqlite3OsOpenReadOnly(pPager->zJournal,&pPager->jfd);
        if (iVar6 != 0) {
          sqlite3OsUnlock(pOVar2,0);
          pPager->state = '\0';
          return 5;
        }
        pPager->journalOpen = '\x01';
        pPager->journalStarted = '\0';
        *(undefined4 *)&pPager->journalOff = 0;
        *(undefined4 *)((int)&pPager->journalOff + 4) = 0;
        pPager->setMaster = '\0';
        *(undefined4 *)&pPager->journalHdr = 0;
        *(undefined4 *)((int)&pPager->journalHdr + 4) = 0;
        iVar6 = pager_playback(pPager);
        if (iVar6 != 0) {
          return iVar6;
        }
      }
      pPg = (PgHdr *)0x0;
    }
    else {
      pPg = pager_lookup(pPager,pgno);
      if ((pPager->memDb != '\0') && (pPager->state == '\0')) {
        pPager->state = '\x01';
      }
    }
    if (pPg == (PgHdr *)0x0) {
                    /* Unresolved local var: int32_t h@[DW_OP_reg2(EDX)] */
      if ((pPager->nPage < pPager->mxPage) || (pPager->pFirst == (PgHdr *)0x0)) {
        bVar5 = pPager->memDb;
LAB_0806f454:
        pPg = sqlite3MallocRaw(pPager->nExtra + pPager->pageSize + 0x34 + (uint)bVar5 * 8);
        if (pPg == (PgHdr *)0x0) {
          pPager->errMask = pPager->errMask | 2;
          return 7;
        }
        pPVar8 = pPg;
                    /* Unresolved local var: void * __s@[???] */
        for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
          pPVar8->pPager = (Pager *)0x0;
          pPVar8 = (PgHdr *)&pPVar8->pgno;
        }
        if (pPager->memDb != '\0') {
                    /* Unresolved local var: void * __s@[???]
                       Unresolved local var: anon_union_4_3_97b55c25 * __u@[???]
                       Unresolved local var: __uint8_t __c@[???] */
          iVar7 = pPager->nExtra + pPager->pageSize;
          *(undefined4 *)((int)&pPg[1].pPager + iVar7) = 0;
          *(undefined4 *)((int)&pPg[1].pgno + iVar7) = 0;
        }
        pPg->pPager = pPager;
        pPg->pNextAll = pPager->pAll;
        iVar7 = pPager->nPage + 1;
        pPager->pAll = pPg;
        pPager->nPage = iVar7;
        if (pPager->nMaxPage < iVar7) {
          pPager->nMaxPage = pPager->nMaxPage + 1;
        }
      }
      else {
        bVar5 = pPager->memDb;
        if (bVar5 != 0) goto LAB_0806f454;
        pPg = pPager->pFirstSynced;
        if (pPg == (PgHdr *)0x0) {
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
          iVar6 = syncJournal(pPager);
          if (iVar6 != 0) goto LAB_0806f716;
          if (pPager->fullSync != '\0') {
            pPager->nRec = 0;
            iVar6 = writeJournalHdr(pPager);
            if (iVar6 != 0) goto LAB_0806f716;
          }
          pPg = pPager->pFirst;
        }
        if (pPg->dirty != '\0') {
          pPg->pDirty = (PgHdr *)0x0;
          iVar6 = pager_write_pagelist(pPg);
          if (iVar6 != 0) {
LAB_0806f716:
            sqlite3pager_rollback(pPager);
            return 10;
          }
        }
        if (pPg->alwaysRollback != '\0') {
          pPager->alwaysRollback = '\x01';
        }
        unlinkPage(pPg);
      }
      puVar3 = pPager->aInJournal;
      pPg->pgno = pgno;
      if ((puVar3 == (u8 *)0x0) || (pPager->origDbSize < (int)pgno)) {
        pPg->inJournal = '\0';
        pPg->needSync = '\0';
      }
      else {
        pPg->inJournal = (byte)((int)(uint)puVar3[pgno >> 3] >> ((byte)pgno & 7)) & 1;
        pPg->needSync = '\0';
      }
      if (((pPager->aInStmt == (u8 *)0x0) || (pPager->stmtSize < (int)pgno)) ||
         (((int)(uint)pPager->aInStmt[pgno >> 3] >> ((byte)pgno & 7) & 1U) == 0)) {
        page_remove_from_stmt_list(pPg);
      }
      else {
        page_add_to_stmt_list(pPg);
      }
      pPg->dirty = '\0';
      pPg->nRef = 1;
      pPg->pNextHash = pPager->aHash[pgno & 0x7ff];
      pPager->aHash[pgno & 0x7ff] = pPg;
      pPVar8 = pPg->pNextHash;
      pPager->nRef = pPager->nRef + 1;
      if (pPVar8 != (PgHdr *)0x0) {
        pPVar8->pPrevHash = pPg;
      }
      if (0 < pPager->nExtra) {
                    /* Unresolved local var: void * __s@[DW_OP_reg0(EAX)] */
        memset((void *)((int)&pPg[1].pPager + pPager->pageSize),0,pPager->nExtra);
      }
      if (pPager->errMask != '\0') {
        sqlite3pager_unref(pPg + 1);
        goto LAB_0806f5a0;
      }
      iVar6 = sqlite3pager_pagecount(pPager);
      if (iVar6 < (int)pgno) {
                    /* Unresolved local var: void * __s@[???] */
        __n = pPager->pageSize;
      }
      else {
        lVar4 = (ulonglong)uVar1 * (ulonglong)(uint)pPager->pageSize;
        pOVar2 = &pPager->fd;
        rc = sqlite3OsSeek(pOVar2,CONCAT44((int)((ulonglong)lVar4 >> 0x20) +
                                           uVar1 * (pPager->pageSize >> 0x1f),(int)lVar4));
        if (rc == 0) {
          pPVar8 = pPg + 1;
          rc = sqlite3OsRead(pOVar2,pPVar8,pPager->pageSize);
          if (rc == 0) goto LAB_0806f40c;
        }
        iVar6 = sqlite3OsFileSize(pOVar2,&fileSize);
        if (iVar6 != 0) {
LAB_0806f660:
          sqlite3pager_unref(pPg + 1);
          return rc;
        }
        __n = pPager->pageSize;
        if ((0 < fileSize._4_4_) || ((-1 < fileSize._4_4_ && (pgno * __n <= (uint)fileSize))))
        goto LAB_0806f660;
      }
                    /* Unresolved local var: void * __s@[???] */
      pPVar8 = pPg + 1;
      memset(pPVar8,0,__n);
    }
    else if (pPg->nRef == 0) {
      _page_ref(pPg);
      pPVar8 = pPg + 1;
    }
    else {
      pPg->nRef = pPg->nRef + 1;
      pPVar8 = pPg + 1;
    }
LAB_0806f40c:
    *ppPage = pPVar8;
    iVar6 = 0;
  }
  else {
LAB_0806f5a0:
    iVar6 = pager_errcode(pPager);
  }
  return iVar6;
}



