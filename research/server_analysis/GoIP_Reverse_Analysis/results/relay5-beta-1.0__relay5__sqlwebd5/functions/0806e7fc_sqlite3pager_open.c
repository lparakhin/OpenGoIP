/* FUNCTION sqlite3pager_open @ 0806e7fc */

int32_t sqlite3pager_open(Pager **ppPager,char *zFilename,int32_t nExtra,int32_t flags)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  u8 uVar4;
  byte bVar5;
  Pager *pPVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  int32_t iVar11;
  OsFile *pOVar12;
  char *pcVar13;
  OsFile *pOVar14;
  bool bVar15;
  int32_t memDb;
  int32_t tempFile;
  char *zFullPathname;
  int32_t readOnly;
  char zTemp [200];
  OsFile fd;
  
                    /* Unresolved local var: Pager * pPager@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t nameLen@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t i@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t useJournal@[???]
                       Unresolved local var: int32_t noReadlock@[???] */
  uVar9 = (flags ^ 1U) & 1;
  *ppPager = (Pager *)0x0;
  bVar2 = false;
  memDb = 0;
  readOnly = 0;
  pOVar12 = &fd;
                    /* Unresolved local var: void * __s@[???] */
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    pOVar12->pPager = (Pager *)0x0;
    pOVar12 = (OsFile *)&pOVar12->pOpen;
  }
  if (sqlite3_malloc_failed != 0) {
    return 7;
  }
  if ((zFilename == (char *)0x0) || (*zFilename == '\0')) {
    iVar11 = sqlite3pager_opentemp(zTemp,&fd);
    zFullPathname = sqlite3OsFullPathname(zTemp);
    if (iVar11 == 0) {
      bVar2 = true;
    }
  }
  else {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
    iVar7 = 9;
    bVar15 = false;
    pcVar10 = zFilename;
    pcVar13 = ":memory:";
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      bVar15 = *pcVar10 == *pcVar13;
      pcVar10 = pcVar10 + 1;
      pcVar13 = pcVar13 + 1;
    } while (bVar15);
    if (bVar15) {
      memDb = 1;
      iVar11 = 0;
      zFullPathname = sqlite3StrDup("");
    }
    else {
      zFullPathname = sqlite3OsFullPathname(zFilename);
      if (zFullPathname == (char *)0x0) goto LAB_0806eb18;
      iVar11 = sqlite3OsOpenReadWrite(zFullPathname,&fd,&readOnly);
    }
  }
  if (zFullPathname != (char *)0x0) {
    if (iVar11 != 0) {
      sqlite3OsClose(&fd);
      sqlite3FreeX(zFullPathname);
      return iVar11;
    }
    uVar8 = 0xffffffff;
    pcVar10 = zFullPathname;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    iVar7 = uVar8 - 1;
    pPVar6 = sqlite3Malloc(uVar8 + 0x2111 + iVar7 * 2);
    if (pPVar6 == (Pager *)0x0) {
      sqlite3OsClose(&fd);
      sqlite3FreeX(zFullPathname);
      return 7;
    }
    pPVar6->zFilename = (char *)(pPVar6 + 1);
    pcVar10 = (char *)((int)pPVar6[1].aHash + (uVar8 - 0xf4));
    pPVar6->zDirectory = pcVar10;
    pPVar6->zJournal = pcVar10 + uVar8;
    strcpy(pPVar6->zFilename,zFullPathname);
    strcpy(pPVar6->zDirectory,zFullPathname);
    if (0 < iVar7) {
      pcVar10 = pPVar6->zDirectory;
      cVar1 = pcVar10[uVar8 - 2];
      iVar3 = iVar7;
      while (cVar1 != '/') {
        if (iVar3 + -1 < 1) goto LAB_0806e979;
        cVar1 = pcVar10[iVar3 + -2];
        iVar3 = iVar3 + -1;
      }
      if (0 < iVar3) {
        pcVar10[iVar3 + -1] = '\0';
      }
    }
LAB_0806e979:
    strcpy(pPVar6->zJournal,zFullPathname);
    sqlite3FreeX(zFullPathname);
    builtin_strncpy(pPVar6->zJournal + iVar7,"-jou",4);
    builtin_strncpy(pPVar6->zJournal + uVar8 + 3,"rnal",5);
    pOVar12 = &fd;
    pOVar14 = &pPVar6->fd;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      pOVar14->pPager = pOVar12->pPager;
      pOVar12 = (OsFile *)&pOVar12->pOpen;
      pOVar14 = (OsFile *)&pOVar14->pOpen;
    }
    pPVar6->journalOpen = '\0';
    uVar4 = '\0';
    (pPVar6->fd).pPager = pPVar6;
    if ((uVar9 != 0) && (memDb == 0)) {
      uVar4 = '\x01';
    }
    pPVar6->useJournal = uVar4;
    uVar4 = '\0';
    if ((((uint)flags >> 1 & 1) != 0) && (readOnly != 0)) {
      uVar4 = '\x01';
    }
    pPVar6->noReadlock = uVar4;
    pPVar6->stmtOpen = '\0';
    pPVar6->stmtInUse = '\0';
    pPVar6->state = '\0';
    pPVar6->errMask = '\0';
    pPVar6->dbSize = memDb + -1;
    pPVar6->tempFile = bVar2;
    pPVar6->memDb = (u8)memDb;
    pPVar6->readOnly = (u8)readOnly;
    pPVar6->needSync = '\0';
    bVar5 = 0;
    pPVar6->nRef = 0;
    pPVar6->pageSize = 0x400;
    pPVar6->stmtSize = 0;
    *(undefined4 *)&pPVar6->stmtJSize = 0;
    *(undefined4 *)((int)&pPVar6->stmtJSize + 4) = 0;
    pPVar6->nPage = 0;
    pPVar6->nMaxPage = 0;
    pPVar6->mxPage = 100;
    if ((bVar2) || (uVar9 == 0)) {
      bVar5 = 1;
    }
    pPVar6->noSync = bVar5;
    pPVar6->fullSync = bVar5 ^ 1;
    pPVar6->nExtra = nExtra + 7U & 0xfffffff8;
    pPVar6->pFirst = (PgHdr *)0x0;
    pPVar6->pFirstSynced = (PgHdr *)0x0;
    pPVar6->pLast = (PgHdr *)0x0;
    pPVar6->sectorSize = 0x200;
    pPVar6->pBusyHandler = (BusyHandler *)0x0;
                    /* Unresolved local var: void * __s@[DW_OP_reg0(EAX)] */
    memset(pPVar6->aHash,0,0x2000);
    *ppPager = pPVar6;
    return 0;
  }
LAB_0806eb18:
  sqlite3OsClose(&fd);
  return 7;
}



