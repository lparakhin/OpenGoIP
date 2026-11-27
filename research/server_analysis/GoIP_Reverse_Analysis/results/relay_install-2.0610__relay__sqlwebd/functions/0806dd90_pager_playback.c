/* FUNCTION pager_playback @ 0806dd90 */

/* WARNING: Unknown calling convention */

int32_t pager_playback(Pager *pPager)

{
  OsFile *id;
  int32_t iVar1;
  int32_t iVar2;
  int iVar3;
  uint uVar4;
  u32 nRec;
  Pgno mxPg;
  char *zMaster;
  i64 szJ;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t rc@[DW_OP_reg7(EDI)] */
  id = &pPager->jfd;
  mxPg = 0;
  zMaster = (char *)0x0;
  iVar1 = sqlite3OsFileSize(id,&szJ);
  if (iVar1 == 0) {
    iVar1 = readMasterJournal(id,&zMaster);
    if ((iVar1 == 0) &&
       ((zMaster == (char *)0x0 || (iVar2 = sqlite3OsFileExists(zMaster), iVar2 != 0)))) {
      sqlite3OsSeek(id,0);
      *(undefined4 *)&pPager->journalOff = 0;
      *(undefined4 *)((int)&pPager->journalOff + 4) = 0;
LAB_0806de98:
      iVar1 = readJournalHdr(pPager,CONCAT44(szJ._4_4_,(uint)szJ),&nRec,&mxPg);
      if (iVar1 == 0) {
        if (nRec == 0xffffffff) {
          uVar4 = pPager->sectorSize;
          iVar3 = pPager->pageSize + 8;
          nRec = __divdi3((uint)szJ - uVar4,
                          (szJ._4_4_ - ((int)uVar4 >> 0x1f)) - (uint)((uint)szJ < uVar4),iVar3,
                          iVar3 >> 0x1f);
        }
        if ((3 < pPager->state) &&
           (*(int *)((int)&pPager->journalOff + 4) == pPager->sectorSize >> 0x1f &&
            (int)pPager->journalOff == pPager->sectorSize)) {
          iVar1 = pager_truncate(pPager,mxPg);
          if (iVar1 != 0) goto LAB_0806ddc3;
          pPager->dbSize = mxPg;
        }
        if (iVar1 != 0) goto LAB_0806ddc3;
        if (nRec != 0) {
          uVar4 = 0;
          do {
            iVar1 = pager_playback_one_page(pPager,id,1);
            if (iVar1 != 0) {
              if (iVar1 != 0x65) goto LAB_0806de4d;
              *(uint *)&pPager->journalOff = (uint)szJ;
              *(int *)((int)&pPager->journalOff + 4) = szJ._4_4_;
              break;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < nRec);
        }
        goto LAB_0806de98;
      }
    }
    else {
      sqlite3FreeX(zMaster);
      zMaster = (char *)0x0;
    }
    if (iVar1 == 0x65) {
      iVar1 = 0;
    }
LAB_0806de4d:
    if (iVar1 == 0) {
      iVar1 = pager_unwritelock(pPager);
    }
  }
LAB_0806ddc3:
  if (zMaster != (char *)0x0) {
    if (iVar1 == 0) {
      iVar1 = pager_delmaster(zMaster);
    }
    sqlite3FreeX(zMaster);
  }
  pPager->sectorSize = 0x200;
  return iVar1;
}



