/* FUNCTION sqlite3pager_get @ 000416d0 */

/* WARNING: Removing unreachable block (ram,0x00041842) */

int sqlite3pager_get(Pager *pPager,Pgno pgno,void **ppPage)

{
  size_t __n;
  longlong lVar1;
  PgHdr **ppPVar2;
  uint uVar3;
  int iVar4;
  PgHdr *pPVar5;
  undefined1 *puVar6;
  int iVar7;
  PgHdr *pPVar8;
  undefined1 auStackY_ec [128];
  undefined1 auStack_5c [8];
  undefined4 local_54;
  int local_50;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  uint local_34;
  undefined4 local_30;
  uint local_28;
  i64 fileSize;
  PgHdr *pPg;
  
                    /* Unresolved local var: int rc@[DW_OP_reg3(EBX)] */
  if (((int)pgno < 1) || ((int)(0x40000000 / (longlong)pPager->pageSize) + 1U == pgno)) {
    return 0xb;
  }
  *ppPage = (void *)0x0;
  iVar4 = pPager->errCode;
  if ((iVar4 != 0) && (iVar4 != 0xd)) {
    return iVar4;
  }
  if ((pPager->nRef == 0) && (pPager->memDb == '\0')) {
    if (pPager->noReadlock == '\0') {
      iVar4 = pager_wait_on_lock(pPager,1);
      puVar6 = auStack_5c;
      if (iVar4 != 0) goto LAB_00041ba5;
    }
    puVar6 = auStack_5c;
    if (((pPager->useJournal != '\0') &&
        (iVar4 = sqlite3UnixFileExists(pPager->zJournal), iVar4 != 0)) &&
       (iVar4 = sqlite3OsCheckReservedLock(pPager->fd), iVar4 == 0)) {
      iVar4 = sqlite3pager_pagecount(pPager);
      if (iVar4 == 0) {
        sqlite3UnixDelete(pPager->zJournal);
      }
      else {
        iVar4 = sqlite3OsLock(pPager->fd,4);
        if (iVar4 != 0) {
          sqlite3OsUnlock(pPager->fd,0);
          puVar6 = auStackY_ec + 0x80;
          pPager->state = '\0';
LAB_00041ba5:
          *(undefined4 *)(puVar6 + -4) = 0x41bae;
          iVar4 = pager_error(pPager,iVar4);
          return iVar4;
        }
        pPager->state = '\x04';
        iVar4 = sqlite3UnixOpenReadOnly(pPager->zJournal,&pPager->jfd);
        if (iVar4 != 0) {
          sqlite3OsUnlock(pPager->fd,0);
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
        iVar4 = pager_playback(pPager);
        if (iVar4 != 0) goto LAB_00041ba5;
      }
    }
    pPg = (PgHdr *)0x0;
  }
  else {
    pPg = pager_lookup(pPager,pgno);
    if ((pPager->memDb != '\0') && (pPager->state == '\0')) {
      pPager->state = '\x01';
    }
    if (pPg != (PgHdr *)0x0) {
      if (pPg->nRef == 0) {
        _page_ref(pPg);
      }
      else {
        pPg->nRef = pPg->nRef + 1;
      }
      goto LAB_00041856;
    }
  }
                    /* Unresolved local var: int h@[DW_OP_reg2(EDX)] */
  if (((pPager->nPage < pPager->mxPage) || (pPager->pFirst == (PgHdr *)0x0)) ||
     (pPager->memDb != '\0')) {
    iVar4 = pPager->nHash;
    if (iVar4 <= pPager->nPage) {
      iVar7 = 0x100;
      if (0xff < iVar4) {
        iVar7 = iVar4 * 2;
      }
                    /* Unresolved local var: PgHdr * * aHash@[DW_OP_reg3(EBX)]
                       Unresolved local var: PgHdr * pPg@[DW_OP_reg2(EDX)] */
      ppPVar2 = sqlite3Malloc(iVar7 * 4,1);
      if (ppPVar2 == (PgHdr **)0x0) {
        iVar7 = pPager->nHash;
      }
      else {
        sqlite3FreeX(pPager->aHash);
        pPVar5 = pPager->pAll;
        pPager->nHash = iVar7;
        pPager->aHash = ppPVar2;
        if (pPVar5 != (PgHdr *)0x0) {
          local_28 = iVar7 - 1;
          do {
                    /* Unresolved local var: int h@[DW_OP_reg1(ECX)] */
            if (pPVar5->pgno != 0) {
              uVar3 = local_28 & pPVar5->pgno;
              pPVar5->pNextHash = ppPVar2[uVar3];
              if (ppPVar2[uVar3] != (PgHdr *)0x0) {
                ppPVar2[uVar3]->pPrevHash = pPVar5;
              }
              ppPVar2[uVar3] = pPVar5;
              pPVar5->pPrevHash = (PgHdr *)0x0;
            }
            pPVar5 = pPVar5->pNextAll;
          } while (pPVar5 != (PgHdr *)0x0);
        }
      }
      if (iVar7 == 0) {
        return 7;
      }
    }
    pPg = sqlite3MallocRaw(pPager->nExtra + pPager->pageSize + 0x3c + (uint)pPager->memDb * 8,1);
    if (pPg == (PgHdr *)0x0) {
      return 7;
    }
    pPVar5 = pPg;
    for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
      pPVar5->pPager = (Pager *)0x0;
      pPVar5 = (PgHdr *)&pPVar5->pgno;
    }
    if (pPager->memDb != '\0') {
      iVar4 = pPager->nExtra + pPager->pageSize;
      *(undefined4 *)((int)&pPg[1].pPager + iVar4) = 0;
      *(undefined4 *)((int)&pPg[1].pgno + iVar4) = 0;
    }
    pPg->pNextAll = pPager->pAll;
    pPg->pPager = pPager;
    pPager->pAll = pPg;
    iVar4 = pPager->nPage + 1;
    pPager->nPage = iVar4;
    if (pPager->nMaxPage < iVar4) {
      pPager->nMaxPage = pPager->nMaxPage + 1;
    }
  }
  else {
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg3(EBX)] */
    pPg = (PgHdr *)0x0;
    pPVar5 = pPager->pFirstSynced;
    if (pPVar5 == (PgHdr *)0x0) {
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
      iVar4 = syncJournal(pPager);
      if (iVar4 == 0) {
        if (pPager->fullSync != '\0') {
          pPager->nRec = 0;
          iVar4 = writeJournalHdr(pPager);
          if (iVar4 != 0) goto LAB_00041b82;
        }
        pPVar5 = pPager->pFirst;
        iVar4 = 0;
        if (pPVar5 != (PgHdr *)0x0) goto LAB_00041b62;
      }
    }
    else {
LAB_00041b62:
      if (pPVar5->dirty != '\0') {
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
        makeClean(pPVar5);
        pPVar5->dirty = '\x01';
        pPVar5->pDirty = (PgHdr *)0x0;
        iVar4 = pager_write_pagelist(pPVar5);
        if (iVar4 != 0) goto LAB_00041b82;
      }
      if (pPVar5->alwaysRollback != '\0') {
        pPager->alwaysRollback = '\x01';
      }
      unlinkPage(pPVar5);
      iVar4 = 0;
      pPg = pPVar5;
    }
LAB_00041b82:
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  pPg->pgno = pgno;
  if ((pPager->aInJournal == (u8 *)0x0) || (pPager->origDbSize < (int)pgno)) {
    pPg->inJournal = '\0';
  }
  else {
    pPg->inJournal = (byte)((int)(uint)pPager->aInJournal[pgno >> 3] >> ((byte)pgno & 7)) & 1;
  }
  pPg->needSync = '\0';
  if (((pPager->aInStmt == (u8 *)0x0) || (pPager->stmtSize < (int)pgno)) ||
     (((int)(uint)pPager->aInStmt[pgno >> 3] >> ((byte)pgno & 7) & 1U) == 0)) {
    if (pPg->inStmt != '\0') {
      if (pPg->pPrevStmt == (PgHdr *)0x0) {
        pPg->pPager->pStmt = pPg->pNextStmt;
      }
      else {
        pPg->pPrevStmt->pNextStmt = pPg->pNextStmt;
      }
      if (pPg->pNextStmt != (PgHdr *)0x0) {
        pPg->pNextStmt->pPrevStmt = pPg->pPrevStmt;
      }
      pPg->inStmt = '\0';
      pPg->pNextStmt = (PgHdr *)0x0;
      pPg->pPrevStmt = (PgHdr *)0x0;
    }
  }
  else {
    page_add_to_stmt_list(pPg);
  }
  makeClean(pPg);
  __n = pPager->nExtra;
  pPager->nRef = pPager->nRef + 1;
  pPg->nRef = 1;
  if (0 < (int)__n) {
    memset((void *)((int)&pPg[1].pPager + pPager->pageSize),0,__n);
  }
  if (pPager->errCode != 0) {
    sqlite3pager_unref(pPg + 1);
    return pPager->errCode;
  }
  iVar4 = sqlite3pager_pagecount(pPager);
  if ((iVar4 < (int)pgno) || (pPager->memDb != '\0')) {
    local_48 = pPager->pageSize;
    pPVar5 = pPg + 1;
    for (uVar3 = local_48 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      pPVar5->pPager = (Pager *)0x0;
      pPVar5 = (PgHdr *)&pPVar5->pgno;
    }
    if ((local_48 & 2) != 0) {
      *(undefined2 *)&pPVar5->pPager = 0;
      pPVar5 = (PgHdr *)((int)&pPVar5->pPager + 2);
    }
joined_r0x00041af2:
    if ((local_48 & 1) != 0) {
      *(undefined1 *)&pPVar5->pPager = 0;
    }
  }
  else {
    local_34 = pgno - 1;
    lVar1 = (ulonglong)local_34 * (ulonglong)(uint)pPager->pageSize;
    local_54 = (undefined4)lVar1;
    local_30 = 0;
    local_50 = (int)((ulonglong)lVar1 >> 0x20) + local_34 * (pPager->pageSize >> 0x1f);
    iVar4 = sqlite3OsSeek(pPager->fd,CONCAT44(local_50,local_54));
    if ((iVar4 != 0) || (iVar4 = sqlite3OsRead(pPager->fd,pPg + 1,pPager->pageSize), iVar4 != 0)) {
                    /* Unresolved local var: int rc2@[DW_OP_reg0(EAX)] */
      iVar7 = sqlite3OsFileSize(pPager->fd,&fileSize);
      if (iVar7 != 0) {
LAB_00041aa9:
        pPg->pgno = 0;
        sqlite3pager_unref(pPg + 1);
        return iVar4;
      }
      local_48 = pPager->pageSize;
      local_40 = 0;
      local_44 = local_48 * pgno;
      if ((0 < fileSize._4_4_) || ((-1 < fileSize._4_4_ && (local_44 <= (uint)fileSize))))
      goto LAB_00041aa9;
      pPVar8 = pPg + 1;
      for (uVar3 = local_48 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        pPVar8->pPager = (Pager *)0x0;
        pPVar8 = (PgHdr *)&pPVar8->pgno;
      }
      pPVar5 = pPVar8;
      if ((local_48 & 2) != 0) {
        pPVar5 = (PgHdr *)((int)&pPVar8->pPager + 2);
        *(undefined2 *)&pPVar8->pPager = 0;
      }
      goto joined_r0x00041af2;
    }
  }
  uVar3 = pPager->nHash - 1U & pgno;
  ppPVar2 = pPager->aHash;
  pPg->pNextHash = ppPVar2[uVar3];
  ppPVar2[uVar3] = pPg;
  if (pPg->pNextHash != (PgHdr *)0x0) {
    pPg->pNextHash->pPrevHash = pPg;
  }
LAB_00041856:
  *ppPage = pPg + 1;
  return 0;
}



