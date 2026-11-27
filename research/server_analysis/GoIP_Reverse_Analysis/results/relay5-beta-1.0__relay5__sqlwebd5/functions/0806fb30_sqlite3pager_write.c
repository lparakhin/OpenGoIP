/* FUNCTION sqlite3pager_write @ 0806fb30 */

int32_t sqlite3pager_write(void *pData)

{
  PgHdr *p;
  i64 *piVar1;
  int *piVar2;
  Pager *pPager;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  i64 iVar6;
  undefined1 uVar7;
  int32_t iVar8;
  void *pvVar9;
  u32 uVar10;
  uint amt;
  PgHistory *pHist;
  u32 saved;
  int32_t szPg;
  int32_t rc;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg6(ESI)]
                       Unresolved local var: Pager * pPager@[DW_OP_reg7(EDI)] */
  pPager = *(Pager **)((int)pData + -0x30);
  rc = 0;
  p = (PgHdr *)((int)pData + -0x30);
  if (pPager->errMask != '\0') {
    iVar8 = pager_errcode(pPager);
    return iVar8;
  }
  if (pPager->readOnly != '\0') {
    return 3;
  }
  *(undefined1 *)((int)pData + -10) = 1;
  if ((*(char *)((int)pData + -0xc) == '\0') ||
     ((*(char *)((int)pData + -0xb) == '\0' && (pPager->stmtInUse != '\0')))) {
    iVar8 = sqlite3pager_begin(pData,0);
    if (iVar8 != 0) {
      return iVar8;
    }
    rc = 0;
    if (((pPager->journalOpen == '\0') && (pPager->useJournal != '\0')) &&
       (rc = pager_open_journal(pPager), rc != 0)) {
      return rc;
    }
    pPager->dirtyCache = '\x01';
    if ((*(char *)((int)pData + -0xc) == '\0') &&
       ((pPager->useJournal != '\0' || (pPager->memDb != '\0')))) {
      if (pPager->origDbSize < (int)*(Pgno *)((int)pData + -0x2c)) {
        uVar7 = 0;
        if ((pPager->journalStarted == '\0') && (pPager->noSync == '\0')) {
          uVar7 = 1;
        }
        *(undefined1 *)((int)pData + -9) = uVar7;
      }
      else if (pPager->memDb == '\0') {
        uVar10 = pager_cksum(pPager,*(Pgno *)((int)pData + -0x2c),pData);
        uVar5 = *(undefined4 *)((int)&p[1].pPager + pPager->pageSize);
        store32bits(uVar10,p,pPager->pageSize);
        amt = pPager->pageSize + 8;
        store32bits(*(u32 *)((int)pData + -0x2c),p,-4);
        rc = sqlite3OsWrite(&pPager->jfd,(void *)((int)pData + -4),amt);
        piVar1 = &pPager->journalOff;
        iVar6 = *piVar1;
        *(uint *)piVar1 = (int)*piVar1 + amt;
        piVar2 = (int *)((int)&pPager->journalOff + 4);
        *piVar2 = *piVar2 + ((int)amt >> 0x1f) + (uint)CARRY4((uint)iVar6,amt);
        *(undefined4 *)((int)&p[1].pPager + pPager->pageSize) = uVar5;
        if (rc != 0) goto LAB_0806fcf4;
        pPager->nRec = pPager->nRec + 1;
        pPager->aInJournal[*(uint *)((int)pData + -0x2c) >> 3] =
             pPager->aInJournal[*(uint *)((int)pData + -0x2c) >> 3] |
             (byte)(1 << ((byte)*(uint *)((int)pData + -0x2c) & 7));
        *(bool *)((int)pData + -9) = pPager->noSync == '\0';
        rc = 0;
        if (pPager->stmtInUse != '\0') {
          pPager->aInStmt[*(uint *)((int)pData + -0x2c) >> 3] =
               pPager->aInStmt[*(uint *)((int)pData + -0x2c) >> 3] |
               (byte)(1 << ((byte)*(uint *)((int)pData + -0x2c) & 7));
          page_add_to_stmt_list(p);
        }
      }
      else {
                    /* Unresolved local var: PgHistory * pHist@[???] */
        iVar3 = pPager->pageSize;
        iVar4 = pPager->nExtra;
        pvVar9 = sqlite3MallocRaw(iVar3);
        *(void **)((int)&p[1].pPager + iVar3 + iVar4) = pvVar9;
        if (pvVar9 != (void *)0x0) {
          memcpy(pvVar9,pData,pPager->pageSize);
        }
      }
      if (*(char *)((int)pData + -9) != '\0') {
        pPager->needSync = '\x01';
      }
      *(undefined1 *)((int)pData + -0xc) = 1;
    }
    if ((pPager->stmtInUse != '\0') && (*(char *)((int)pData + -0xb) == '\0')) {
      uVar10 = *(u32 *)((int)pData + -0x2c);
      if (pPager->stmtSize < (int)uVar10) goto LAB_0806fb85;
      if (pPager->memDb == '\0') {
        store32bits(uVar10,p,-4);
        rc = sqlite3OsWrite(&pPager->stfd,(void *)((int)pData + -4),pPager->pageSize + 4);
        if (rc != 0) {
LAB_0806fcf4:
          sqlite3pager_rollback(pPager);
          pPager->errMask = pPager->errMask | 1;
          return rc;
        }
        pPager->stmtNRec = pPager->stmtNRec + 1;
        pPager->aInStmt[*(uint *)((int)pData + -0x2c) >> 3] =
             pPager->aInStmt[*(uint *)((int)pData + -0x2c) >> 3] |
             (byte)(1 << ((byte)*(uint *)((int)pData + -0x2c) & 7));
        rc = 0;
      }
      else {
        iVar3 = pPager->pageSize;
        iVar4 = pPager->nExtra;
        pvVar9 = sqlite3MallocRaw(iVar3);
        *(void **)((int)&p[1].pgno + iVar3 + iVar4) = pvVar9;
        if (pvVar9 != (void *)0x0) {
          memcpy(pvVar9,pData,pPager->pageSize);
        }
      }
      page_add_to_stmt_list(p);
    }
  }
  else {
    pPager->dirtyCache = '\x01';
  }
  uVar10 = *(u32 *)((int)pData + -0x2c);
LAB_0806fb85:
  if (((pPager->dbSize < (int)uVar10) && (pPager->dbSize = uVar10, pPager->memDb == '\0')) &&
     (uVar10 == (u32)(0x40000000 / (longlong)pPager->pageSize))) {
    pPager->dbSize = uVar10 + 1;
  }
  return rc;
}



