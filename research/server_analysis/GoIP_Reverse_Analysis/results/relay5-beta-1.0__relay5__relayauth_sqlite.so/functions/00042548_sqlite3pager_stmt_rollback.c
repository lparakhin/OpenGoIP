/* FUNCTION sqlite3pager_stmt_rollback @ 00042548 */

/* WARNING: Unknown calling convention */

int sqlite3pager_stmt_rollback(Pager *pPager)

{
  void *__src;
  uint uVar1;
  i64 journalSize;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  PgHdr *pPVar6;
  PgHdr *pPVar7;
  uint uVar8;
  int rc;
  i64 hdrOff;
  i64 szJ;
  u32 nJRec;
  u32 dummy;
  
                    /* Unresolved local var: int rc@[DW_OP_reg3(EBX)] */
  rc = 0;
  if (pPager->stmtInUse == '\0') goto LAB_000425ad;
  if (pPager->memDb == '\0') {
                    /* Unresolved local var: int nRec@[???]
                       Unresolved local var: int i@[DW_OP_reg3(EBX)] */
    hdrOff._0_4_ = (uint)pPager->stmtHdrOff;
    hdrOff._4_4_ = *(int *)((int)&pPager->stmtHdrOff + 4);
    uVar1 = (uint)pPager->journalOff;
    iVar2 = *(int *)((int)&pPager->journalOff + 4);
    journalSize = pPager->journalOff;
    if (hdrOff._4_4_ == 0 && (uint)hdrOff == 0) {
      hdrOff._0_4_ = uVar1;
      hdrOff._4_4_ = iVar2;
    }
    if (3 < pPager->state) {
      pager_truncate(pPager,pPager->stmtSize);
    }
    pPager->dbSize = pPager->stmtSize;
    sqlite3OsSeek(pPager->stfd,0);
    iVar4 = pPager->stmtNRec;
    do {
      iVar4 = iVar4 + -1;
      if (iVar4 < 0) {
        rc = sqlite3OsSeek(pPager->jfd,pPager->stmtJSize);
        if (rc == 0) {
          uVar8 = (uint)pPager->stmtJSize;
          iVar4 = *(int *)((int)&pPager->stmtJSize + 4);
          pPager->cksumInit = (u32)pPager->stmtCksum;
          uVar3 = pPager->pageSize + 8;
          *(uint *)&pPager->journalOff = uVar8;
          *(int *)((int)&pPager->journalOff + 4) = iVar4;
          iVar5 = (hdrOff._4_4_ - ((int)uVar3 >> 0x1f)) - (uint)((uint)hdrOff < uVar3);
          goto LAB_000426ee;
        }
        break;
      }
      rc = pager_playback_one_page(pPager,pPager->stfd,0);
    } while (rc == 0);
  }
  else {
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg6(ESI)] */
    if (pPager->pStmt != (PgHdr *)0x0) {
      pPVar6 = pPager->pStmt;
      do {
                    /* Unresolved local var: PgHistory * pHist@[DW_OP_reg7(EDI)] */
        iVar2 = pPager->pageSize + pPager->nExtra;
        __src = *(void **)((int)&pPVar6[1].pgno + iVar2);
        if (__src == (void *)0x0) {
          pPVar7 = pPVar6->pNextStmt;
        }
        else {
          memcpy(pPVar6 + 1,__src,pPager->pageSize);
          sqlite3FreeX(*(void **)((int)&pPVar6[1].pgno + iVar2));
          pPVar7 = pPVar6->pNextStmt;
          *(undefined4 *)((int)&pPVar6[1].pgno + iVar2) = 0;
        }
        pPVar6 = pPVar7;
      } while (pPVar7 != (PgHdr *)0x0);
    }
    pPager->dbSize = pPager->stmtSize;
    memoryTruncate(pPager);
    rc = 0;
  }
  goto LAB_0004259f;
LAB_000426ee:
  if ((iVar5 < iVar4) || ((iVar5 <= iVar4 && ((uint)hdrOff - uVar3 < uVar8)))) goto LAB_000426f2;
  rc = pager_playback_one_page(pPager,pPager->jfd,1);
  if (rc != 0) goto LAB_0004259f;
  uVar3 = pPager->pageSize + 8;
  iVar5 = (hdrOff._4_4_ - ((int)uVar3 >> 0x1f)) - (uint)((uint)hdrOff < uVar3);
  uVar8 = (uint)pPager->journalOff;
  iVar4 = *(int *)((int)&pPager->journalOff + 4);
  goto LAB_000426ee;
LAB_000426f2:
  if ((iVar2 < iVar4) || ((iVar2 <= iVar4 && (uVar1 <= uVar8)))) goto LAB_00042814;
  rc = readJournalHdr(pPager,journalSize,&nJRec,&dummy);
  if (rc != 0) goto LAB_0004259f;
  if (nJRec == 0) {
    uVar8 = (uint)pPager->journalOff;
    iVar4 = *(int *)((int)&pPager->journalOff + 4);
    iVar5 = pPager->pageSize + 8;
    nJRec = __divdi3(uVar1 - uVar8,(iVar2 - iVar4) - (uint)(uVar1 < uVar8),iVar5,iVar5 >> 0x1f);
  }
  else {
    uVar8 = (uint)pPager->journalOff;
    iVar4 = *(int *)((int)&pPager->journalOff + 4);
  }
  iVar5 = nJRec - 1;
  if (-1 < iVar5) {
    while( true ) {
      if (iVar2 < iVar4) goto LAB_00042814;
      if ((iVar2 <= iVar4) && (uVar1 <= uVar8)) goto LAB_000426f2;
      rc = pager_playback_one_page(pPager,pPager->jfd,1);
      if (rc != 0) goto LAB_0004259f;
      iVar5 = iVar5 + -1;
      if (iVar5 < 0) break;
      uVar8 = (uint)pPager->journalOff;
      iVar4 = *(int *)((int)&pPager->journalOff + 4);
    }
    uVar8 = (uint)pPager->journalOff;
    iVar4 = *(int *)((int)&pPager->journalOff + 4);
  }
  goto LAB_000426f2;
LAB_00042814:
  *(uint *)&pPager->journalOff = uVar1;
  *(int *)((int)&pPager->journalOff + 4) = iVar2;
LAB_0004259f:
  sqlite3pager_stmt_commit(pPager);
LAB_000425ad:
  pPager->stmtAutoopen = '\0';
  return rc;
}



