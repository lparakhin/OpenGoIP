/* FUNCTION sqlite3pager_rollback @ 00040d6c */

/* WARNING: Unknown calling convention */

int sqlite3pager_rollback(Pager *pPager)

{
  void *__src;
  _func_void_void_ptr_int *p_Var1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  PgHdr *pPVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  PgHdr *pPVar9;
  bool bVar10;
  PgHdr *local_803c;
  char *local_8034;
  int rc;
  PgHdr *pPg;
  char zBuf [32768];
  
                    /* Unresolved local var: int rc@[DW_OP_reg3(EBX)] */
  if (pPager->memDb != '\0') {
                    /* Unresolved local var: PgHdr * p@[DW_OP_reg6(ESI)] */
    pPVar5 = pPager->pAll;
    do {
      while( true ) {
        if (pPVar5 == (PgHdr *)0x0) {
          pPager->dbSize = pPager->origDbSize;
          pPager->pDirty = (PgHdr *)0x0;
          pPager->pStmt = (PgHdr *)0x0;
          memoryTruncate(pPager);
          pPager->stmtInUse = '\0';
          pPager->state = '\x01';
          return 0;
        }
                    /* Unresolved local var: PgHistory * pHist@[DW_OP_reg3(EBX)] */
        if (pPVar5->dirty != '\0') break;
LAB_00040d92:
        pPVar5 = pPVar5->pNextAll;
      }
      iVar3 = pPager->pageSize + pPager->nExtra;
      __src = *(void **)((int)&pPVar5[1].pPager + iVar3);
      if (__src != (void *)0x0) {
        memcpy(pPVar5 + 1,__src,pPager->pageSize);
      }
      clearHistory((PgHistory *)((int)&pPVar5[1].pPager + iVar3));
      pPVar5->dirty = '\0';
      pPVar5->inJournal = '\0';
      pPVar5->inStmt = '\0';
      p_Var1 = pPager->xReiniter;
      pPVar5->pNextStmt = (PgHdr *)0x0;
      pPVar5->pPrevStmt = (PgHdr *)0x0;
      if (p_Var1 == (_func_void_void_ptr_int *)0x0) goto LAB_00040d92;
      (*p_Var1)(pPVar5 + 1,pPager->pageSize);
      pPVar5 = pPVar5->pNextAll;
    } while( true );
  }
  if ((pPager->dirtyCache == '\0') || (pPager->journalOpen == '\0')) {
    iVar3 = pager_unwritelock(pPager);
    pPager->dbSize = -1;
    return iVar3;
  }
  iVar3 = pPager->errCode;
  if ((iVar3 != 0) && (iVar3 != 0xd)) {
    if (pPager->state < 4) {
      return iVar3;
    }
    pager_playback(pPager);
    return pPager->errCode;
  }
  if (pPager->state == '\x02') {
                    /* Unresolved local var: int rc2@[DW_OP_reg0(EAX)] */
    pPg = pPager->pAll;
    rc = 0;
    for (; pPg != (PgHdr *)0x0; pPg = pPg->pNextAll) {
      if (pPg->dirty != '\0') {
        if (pPager->origDbSize < (int)pPg->pgno) {
          uVar6 = pPager->pageSize;
          pcVar7 = zBuf;
          for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            pcVar7[0] = '\0';
            pcVar7[1] = '\0';
            pcVar7[2] = '\0';
            pcVar7[3] = '\0';
            pcVar7 = pcVar7 + 4;
          }
          local_8034 = pcVar7;
          if ((uVar6 & 2) != 0) {
            local_8034 = pcVar7 + 2;
            pcVar7[0] = '\0';
            pcVar7[1] = '\0';
          }
          if ((uVar6 & 1) != 0) {
            *local_8034 = '\0';
          }
        }
        else {
          uVar6 = pPg->pgno - 1;
          lVar2 = (ulonglong)(uint)pPager->pageSize * (ulonglong)uVar6;
          rc = sqlite3OsSeek(pPager->fd,
                             CONCAT44((int)((ulonglong)lVar2 >> 0x20) +
                                      uVar6 * (pPager->pageSize >> 0x1f),(int)lVar2));
          if ((rc != 0) || (rc = sqlite3OsRead(pPager->fd,zBuf,pPager->pageSize), rc != 0)) break;
          uVar6 = pPager->pageSize;
        }
        pPVar5 = pPg + 1;
        if (pPg->nRef == 0) {
LAB_00040f50:
          pcVar7 = zBuf;
          pPVar9 = pPVar5;
          for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            pPVar9->pPager = *(Pager **)pcVar7;
            pcVar7 = pcVar7 + 4;
            pPVar9 = (PgHdr *)&pPVar9->pgno;
          }
          pcVar8 = pcVar7;
          local_803c = pPVar9;
          if ((uVar6 & 2) != 0) {
            local_803c = (PgHdr *)((int)&pPVar9->pPager + 2);
            pcVar8 = pcVar7 + 2;
            *(undefined2 *)&pPVar9->pPager = *(undefined2 *)pcVar7;
          }
          if ((uVar6 & 1) != 0) {
            *(char *)&local_803c->pPager = *pcVar8;
          }
          if (pPager->xReiniter == (_func_void_void_ptr_int *)0x0) {
            memset((void *)((int)&pPg[1].pPager + pPager->pageSize),0,pPager->nExtra);
          }
          else {
            (*pPager->xReiniter)(pPVar5,pPager->pageSize);
          }
        }
        else {
          bVar10 = true;
          uVar4 = uVar6;
          pcVar7 = zBuf;
          pPVar9 = pPVar5;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            bVar10 = *pcVar7 == *(char *)&pPVar9->pPager;
            pcVar7 = pcVar7 + 1;
            pPVar9 = (PgHdr *)((int)&pPVar9->pPager + 1);
          } while (bVar10);
          if (!bVar10) goto LAB_00040f50;
        }
        pPg->needSync = '\0';
        pPg->dirty = '\0';
      }
    }
    pPager->pDirty = (PgHdr *)0x0;
    iVar3 = pager_unwritelock(pPager);
    if (rc != 0) goto LAB_00040fdb;
  }
  else {
    iVar3 = pager_playback(pPager);
  }
  rc = iVar3;
LAB_00040fdb:
  pPager->dbSize = -1;
  iVar3 = pager_error(pPager,rc);
  return iVar3;
}



