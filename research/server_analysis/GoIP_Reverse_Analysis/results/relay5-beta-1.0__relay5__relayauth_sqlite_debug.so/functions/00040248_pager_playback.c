/* FUNCTION pager_playback @ 00040248 */

int __regparm3 pager_playback(Pager *pPager)

{
  char cVar1;
  char *__s2;
  int iVar2;
  char *zFilename;
  uint uVar3;
  char *pcVar4;
  bool bVar5;
  char *zMasterJournal;
  int rc;
  Pager *pPager_local;
  char *zMasterPtr;
  OsFile *journal;
  i64 nMasterJournal;
  OsFile *master;
  u32 nRec;
  Pgno mxPg;
  char *zMaster;
  i64 szJ;
  
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)]
                       Unresolved local var: int rc@[DW_OP_reg6(ESI)] */
  mxPg = 0;
  zMaster = (char *)0x0;
  rc = sqlite3OsFileSize(pPager->jfd,&szJ);
  if (rc == 0) {
    rc = readMasterJournal(pPager->jfd,&zMaster);
    if ((rc == 0) &&
       ((zMaster == (char *)0x0 || (iVar2 = sqlite3UnixFileExists(zMaster), iVar2 != 0)))) {
      sqlite3OsSeek(pPager->jfd,0);
      *(undefined4 *)&pPager->journalOff = 0;
      *(undefined4 *)((int)&pPager->journalOff + 4) = 0;
LAB_000402dc:
      rc = readJournalHdr(pPager,CONCAT44(szJ._4_4_,(uint)szJ),&nRec,&mxPg);
      if (rc == 0) {
        if (nRec == 0xffffffff) {
          uVar3 = pPager->sectorSize;
          iVar2 = pPager->pageSize + 8;
          nRec = __divdi3((uint)szJ - uVar3,
                          (szJ._4_4_ - ((int)uVar3 >> 0x1f)) - (uint)((uint)szJ < uVar3),iVar2,
                          iVar2 >> 0x1f);
        }
        if ((3 < pPager->state) &&
           (*(int *)((int)&pPager->journalOff + 4) == pPager->sectorSize >> 0x1f &&
            (int)pPager->journalOff == pPager->sectorSize)) {
          rc = pager_truncate(pPager,mxPg);
          if (rc != 0) goto LAB_000403c9;
          pPager->dbSize = mxPg;
        }
        uVar3 = 0;
        if (nRec != 0) {
          iVar2 = pager_playback_one_page(pPager,pPager->jfd,1);
          while (iVar2 == 0) {
            uVar3 = uVar3 + 1;
            if (nRec <= uVar3) goto LAB_000402dc;
            iVar2 = pager_playback_one_page(pPager,pPager->jfd,1);
          }
          if (iVar2 != 0x65) {
            rc = 0xb;
            goto LAB_000403c9;
          }
          *(uint *)&pPager->journalOff = (uint)szJ;
          *(int *)((int)&pPager->journalOff + 4) = szJ._4_4_;
        }
        goto LAB_000402dc;
      }
    }
    else {
      sqlite3FreeX(zMaster);
      zMaster = (char *)0x0;
    }
    if ((rc == 0x65) || (rc == 0)) {
      rc = pager_unwritelock(pPager);
    }
  }
LAB_000403c9:
  __s2 = zMaster;
  if (zMaster == (char *)0x0) goto LAB_000403e5;
  if (rc != 0) {
    sqlite3FreeX(zMaster);
    goto LAB_000403e5;
  }
                    /* Unresolved local var: int master_open@[DW_OP_reg0(EAX)] */
  master = (OsFile *)0x0;
  zMasterJournal = (char *)0x0;
  rc = sqlite3UnixOpenReadOnly(zMaster,&master);
  if (rc == 0) {
    rc = sqlite3OsFileSize(master,&nMasterJournal);
    if (rc == 0) {
      if (((int)nMasterJournal._4_4_ < 0) ||
         (((int)nMasterJournal._4_4_ < 1 && ((uint)nMasterJournal == 0)))) {
LAB_00040537:
        sqlite3UnixDelete(__s2);
      }
      else {
                    /* Unresolved local var: char * zJournal@[DW_OP_reg3(EBX)] */
        zMasterPtr = (char *)0x0;
        zMasterJournal = sqlite3Malloc((uint)nMasterJournal,1);
        rc = 7;
        if (zMasterJournal == (char *)0x0) goto LAB_00040563;
        rc = sqlite3OsRead(master,zMasterJournal,(uint)nMasterJournal);
        if (rc == 0) {
          if (nMasterJournal._4_4_ < 0x80000000) {
            zFilename = zMasterJournal;
            if ((int)nMasterJournal._4_4_ < 1) {
              bVar5 = (uint)nMasterJournal != 0;
              goto LAB_00040535;
            }
            do {
              do {
                iVar2 = sqlite3UnixFileExists(zFilename);
                if (iVar2 != 0) {
                    /* Unresolved local var: int c@[DW_OP_reg6(ESI)] */
                  journal = (OsFile *)0x0;
                  rc = sqlite3UnixOpenReadOnly(zFilename,&journal);
                  if (rc != 0) goto LAB_00040545;
                  rc = readMasterJournal(journal,&zMasterPtr);
                  sqlite3OsClose(&journal);
                  if (rc != 0) goto LAB_00040545;
                  bVar5 = false;
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
                  if ((zMasterPtr != (char *)0x0) && (iVar2 = strcmp(zMasterPtr,__s2), iVar2 == 0))
                  {
                    bVar5 = true;
                  }
                  sqlite3FreeX(zMasterPtr);
                  if (bVar5) goto LAB_00040545;
                }
                uVar3 = 0xffffffff;
                pcVar4 = zFilename;
                do {
                  if (uVar3 == 0) break;
                  uVar3 = uVar3 - 1;
                  cVar1 = *pcVar4;
                  pcVar4 = pcVar4 + 1;
                } while (cVar1 != '\0');
                zFilename = zFilename + ~uVar3;
                iVar2 = (int)zFilename - (int)zMasterJournal >> 0x1f;
                if ((int)nMasterJournal._4_4_ < iVar2) goto LAB_00040537;
              } while (iVar2 < (int)nMasterJournal._4_4_);
              bVar5 = (uint)((int)zFilename - (int)zMasterJournal) < (uint)nMasterJournal;
LAB_00040535:
            } while (bVar5);
          }
          goto LAB_00040537;
        }
      }
LAB_00040545:
      if (zMasterJournal != (char *)0x0) {
        sqlite3FreeX(zMasterJournal);
      }
    }
LAB_00040563:
    sqlite3OsClose(&master);
  }
  sqlite3FreeX(zMaster);
LAB_000403e5:
  pPager->sectorSize = 0x200;
  return rc;
}



