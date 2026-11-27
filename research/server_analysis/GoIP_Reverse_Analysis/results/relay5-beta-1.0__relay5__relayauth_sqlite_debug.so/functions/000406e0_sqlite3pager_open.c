/* FUNCTION sqlite3pager_open @ 000406e0 */

int sqlite3pager_open(Pager **ppPager,char *zFilename,int nExtra,int flags)

{
  char cVar1;
  bool bVar2;
  u8 uVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  bool bVar11;
  int noReadlock;
  int useJournal;
  int memDb;
  int tempFile;
  int rc;
  Pager *pPager;
  OsFile *fd;
  int readOnly;
  char zTemp [200];
  
                    /* Unresolved local var: char * zFullPathname@[DW_OP_reg3(EBX)]
                       Unresolved local var: int nameLen@[DW_OP_reg6(ESI)]
                       Unresolved local var: int i@[DW_OP_reg2(EDX)] */
  uVar8 = (flags ^ 1U) & 1;
  pPager = (Pager *)0x0;
  rc = 0;
  bVar2 = false;
  memDb = 0;
  readOnly = 0;
  *ppPager = (Pager *)0x0;
  iVar5 = sqlite3MallocFailed();
  if (iVar5 != 0) {
    return 7;
  }
  fd = (OsFile *)0x0;
  if ((zFilename == (char *)0x0) || (*zFilename == '\0')) {
    rc = sqlite3pager_opentemp(zTemp,&fd);
    pcVar6 = sqlite3UnixFullPathname(zTemp);
    if (rc == 0) {
      bVar2 = true;
    }
  }
  else {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
    iVar5 = 9;
    bVar11 = false;
    pcVar6 = zFilename;
    pcVar10 = ":memory:";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *pcVar6 == *pcVar10;
      pcVar6 = pcVar6 + 1;
      pcVar10 = pcVar10 + 1;
    } while (bVar11);
    if (bVar11) {
      memDb = 1;
      pcVar6 = sqlite3StrDup("");
    }
    else {
      pcVar6 = sqlite3UnixFullPathname(zFilename);
      if (pcVar6 == (char *)0x0) goto LAB_000407ee;
      rc = sqlite3UnixOpenReadWrite(pcVar6,&fd,&readOnly);
    }
  }
  if (pcVar6 != (char *)0x0) {
    uVar7 = 0xffffffff;
    pcVar10 = pcVar6;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    iVar5 = uVar7 - 1;
    pPager = sqlite3Malloc(uVar7 + 0xe5 + iVar5 * 2,1);
    if ((pPager != (Pager *)0x0) && (rc == 0)) {
      pPager->zFilename = (char *)(pPager + 1);
      pPager->zDirectory = (char *)(&pPager[1].journalOpen + uVar7);
      pPager->zJournal = (char *)(&pPager[1].journalOpen + uVar7 + uVar7);
      strcpy(pPager->zFilename,pcVar6);
      strcpy(pPager->zDirectory,pcVar6);
      if (0 < iVar5) {
        cVar1 = pPager->zDirectory[uVar7 - 2];
        iVar9 = iVar5;
        while (cVar1 != '/') {
          if (iVar9 + -1 < 1) goto LAB_00040912;
          cVar1 = pPager->zDirectory[iVar9 + -2];
          iVar9 = iVar9 + -1;
        }
        if (0 < iVar9) {
          pPager->zDirectory[iVar9 + -1] = '\0';
        }
      }
LAB_00040912:
      strcpy(pPager->zJournal,pcVar6);
      sqlite3FreeX(pcVar6);
      builtin_strncpy(pPager->zJournal + iVar5,"-jou",4);
      builtin_strncpy(pPager->zJournal + uVar7 + 3,"rnal",5);
      pPager->fd = fd;
      uVar3 = '\0';
      if ((uVar8 != 0) && (memDb == 0)) {
        uVar3 = '\x01';
      }
      pPager->useJournal = uVar3;
      uVar3 = '\0';
      if ((((uint)flags >> 1 & 1) != 0) && (readOnly != 0)) {
        uVar3 = '\x01';
      }
      pPager->noReadlock = uVar3;
      pPager->tempFile = bVar2;
      pPager->dbSize = memDb + -1;
      pPager->memDb = (u8)memDb;
      pPager->readOnly = (u8)readOnly;
      bVar4 = 0;
      pPager->pageSize = 0x400;
      pPager->mxPage = 100;
      if ((bVar2) || (uVar8 == 0)) {
        bVar4 = 1;
      }
      pPager->noSync = bVar4;
      pPager->fullSync = bVar4 ^ 1;
      pPager->nExtra = nExtra + 7U & 0xfffffff8;
      pPager->sectorSize = 0x200;
      *ppPager = pPager;
      return 0;
    }
  }
LAB_000407ee:
  sqlite3OsClose(&fd);
  sqlite3FreeX(pcVar6);
  sqlite3FreeX(pPager);
  if (rc == 0) {
    rc = 7;
  }
  return rc;
}



