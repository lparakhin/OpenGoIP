/* FUNCTION sqlite3pager_write @ 000420d0 */

int sqlite3pager_write(void *pData)

{
  PgHdr *pPg;
  i64 *piVar1;
  int *piVar2;
  Pager *pPager;
  int iVar3;
  undefined4 uVar4;
  i64 iVar5;
  int iVar6;
  void *pvVar7;
  u32 uVar8;
  uint amt;
  char *ac;
  char cVar9;
  char *pData2_1;
  PgHistory *pHist;
  byte local_30;
  char *pEnd;
  char *pData2;
  u32 saved;
  int szPg;
  int rc;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg6(ESI)]
                       Unresolved local var: Pager * pPager@[DW_OP_reg7(EDI)] */
  pPager = *(Pager **)((int)pData + -0x38);
  pPg = (PgHdr *)((int)pData + -0x38);
  rc = 0;
  if (pPager->errCode != 0) {
    return pPager->errCode;
  }
  if (pPager->readOnly != '\0') {
    return 3;
  }
  makeDirty(pPg);
  if ((*(char *)((int)pData + -0x14) == '\0') ||
     ((*(char *)((int)pData + -0x13) == '\0' && (pPager->stmtInUse != '\0')))) {
    iVar6 = sqlite3pager_begin(pData,0);
    if (iVar6 != 0) {
      return iVar6;
    }
    rc = 0;
    if (((pPager->journalOpen == '\0') && (pPager->useJournal != '\0')) &&
       (rc = pager_open_journal(pPager), rc != 0)) {
      return rc;
    }
    pPager->dirtyCache = '\x01';
    if ((*(char *)((int)pData + -0x14) == '\0') &&
       ((pPager->useJournal != '\0' || (pPager->memDb != '\0')))) {
      if (pPager->origDbSize < *(int *)((int)pData + -0x34)) {
        cVar9 = '\0';
        if ((pPager->journalStarted == '\0') && (pPager->noSync == '\0')) {
          cVar9 = '\x01';
        }
        *(char *)((int)pData + -0x11) = cVar9;
      }
      else {
        if (pPager->memDb == '\0') {
                    /* Unresolved local var: u32 cksum@[DW_OP_reg0(EAX)] */
          uVar8 = pager_cksum(pPager,pData);
          ac = (char *)(pPager->pageSize + (int)pData);
          uVar4 = *(undefined4 *)ac;
          put32bits(ac,uVar8);
          amt = pPager->pageSize + 8;
          put32bits((char *)((int)pData + -4),*(u32 *)((int)pData + -0x34));
          iVar6 = sqlite3OsWrite(pPager->jfd,(char *)((int)pData + -4),amt);
          piVar1 = &pPager->journalOff;
          iVar5 = *piVar1;
          *(uint *)piVar1 = (int)*piVar1 + amt;
          piVar2 = (int *)((int)&pPager->journalOff + 4);
          *piVar2 = *piVar2 + ((int)amt >> 0x1f) + (uint)CARRY4((uint)iVar5,amt);
          *(undefined4 *)ac = uVar4;
          if (iVar6 != 0) {
            return iVar6;
          }
          pPager->nRec = pPager->nRec + 1;
          pPager->aInJournal[*(uint *)((int)pData + -0x34) >> 3] =
               pPager->aInJournal[*(uint *)((int)pData + -0x34) >> 3] |
               '\x01' << ((byte)*(uint *)((int)pData + -0x34) & 7);
          cVar9 = pPager->noSync == '\0';
          *(char *)((int)pData + -0x11) = cVar9;
          rc = 0;
          if (pPager->stmtInUse == '\0') goto LAB_0004222b;
          local_30 = (byte)(1 << ((byte)*(uint *)((int)pData + -0x34) & 7));
          pPager->aInStmt[*(uint *)((int)pData + -0x34) >> 3] =
               pPager->aInStmt[*(uint *)((int)pData + -0x34) >> 3] | local_30;
          page_add_to_stmt_list(pPg);
        }
        else {
                    /* Unresolved local var: PgHistory * pHist@[???] */
          iVar6 = pPager->nExtra;
          iVar3 = pPager->pageSize;
          pvVar7 = sqlite3MallocRaw(pPager->pageSize,1);
          *(void **)((int)&pPg[1].pPager + iVar6 + iVar3) = pvVar7;
          if (pvVar7 != (void *)0x0) {
            memcpy(pvVar7,pData,pPager->pageSize);
          }
        }
        cVar9 = *(char *)((int)pData + -0x11);
      }
LAB_0004222b:
      if (cVar9 != '\0') {
        pPager->needSync = '\x01';
      }
      *(undefined1 *)((int)pData + -0x14) = 1;
    }
    if ((pPager->stmtInUse != '\0') && (*(char *)((int)pData + -0x13) == '\0')) {
      uVar8 = *(u32 *)((int)pData + -0x34);
      if (pPager->stmtSize < (int)uVar8) goto LAB_000421af;
      if (pPager->memDb == '\0') {
        put32bits((char *)((int)pData + -4),uVar8);
        iVar6 = sqlite3OsWrite(pPager->stfd,(char *)((int)pData + -4),pPager->pageSize + 4);
        if (iVar6 != 0) {
          return iVar6;
        }
        pPager->stmtNRec = pPager->stmtNRec + 1;
        pPager->aInStmt[*(uint *)((int)pData + -0x34) >> 3] =
             pPager->aInStmt[*(uint *)((int)pData + -0x34) >> 3] |
             '\x01' << ((byte)*(uint *)((int)pData + -0x34) & 7);
        rc = 0;
      }
      else {
        iVar6 = pPager->nExtra;
        iVar3 = pPager->pageSize;
        pvVar7 = sqlite3MallocRaw(pPager->pageSize,1);
        *(void **)((int)pData + iVar6 + iVar3 + 4) = pvVar7;
        if (pvVar7 != (void *)0x0) {
          memcpy(pvVar7,pData,pPager->pageSize);
        }
      }
      page_add_to_stmt_list(pPg);
    }
  }
  else {
    pPager->dirtyCache = '\x01';
  }
  uVar8 = *(u32 *)((int)pData + -0x34);
LAB_000421af:
  if (pPager->dbSize < (int)uVar8) {
    if ((pPager->memDb == '\0') && (uVar8 == (u32)(0x40000000 / (longlong)pPager->pageSize))) {
      pPager->dbSize = uVar8 + 1;
      return rc;
    }
    pPager->dbSize = uVar8;
  }
  return rc;
}



