/* FUNCTION sqlite3pager_sync @ 00042914 */

int sqlite3pager_sync(Pager *pPager,char *zMaster,Pgno nTrunc)

{
  u32 val;
  i64 *piVar1;
  int *piVar2;
  char cVar3;
  i64 iVar4;
  PgHdr *pList;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint pgno;
  char *pcVar8;
  u32 cksum;
  int iSkip;
  void *pPage_1;
  void *pPage;
  char zBuf [16];
  
                    /* Unresolved local var: int rc@[DW_OP_reg3(EBX)] */
  if (pPager->state == '\x05') {
    if (pPager->memDb == '\0') {
      return 0;
    }
  }
  else if (pPager->memDb == '\0') {
    if (pPager->dirtyCache == '\0') {
      return 0;
    }
                    /* Unresolved local var: PgHdr * pPg@[???] */
    if (pPager->setMaster == '\0') {
                    /* Unresolved local var: PgHdr * pPgHdr@[???]
                       Unresolved local var: u32 change_counter@[DW_OP_reg2(EDX)]
                       Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
      iVar5 = sqlite3pager_get(pPager,1,&pPage);
      if ((iVar5 == 0) && (iVar5 = sqlite3pager_write(pPage), iVar5 == 0)) {
                    /* Unresolved local var: uchar * ac@[DW_OP_reg0(EAX)] */
        put32bits((char *)((int)pPage + 0x18),
                  ((uint)*(byte *)((int)pPage + 0x18) << 0x18 |
                   (uint)*(byte *)((int)pPage + 0x19) << 0x10 |
                   (uint)*(byte *)((int)pPage + 0x1a) << 8 | (uint)*(byte *)((int)pPage + 0x1b)) + 1
                 );
        sqlite3pager_unref(pPage);
        iVar5 = 0;
      }
      if (iVar5 != 0) {
        return iVar5;
      }
      if (nTrunc != 0) {
                    /* Unresolved local var: Pgno i@[DW_OP_reg7(EDI)] */
        iVar5 = pPager->pageSize;
        uVar7 = pPager->origDbSize;
        pgno = nTrunc;
        while (pgno = pgno + 1, pgno <= uVar7) {
          if ((((int)(uint)pPager->aInJournal[pgno >> 3] >> ((byte)pgno & 7) & 1U) == 0) &&
             ((int)(0x40000000 / (longlong)iVar5) + 1U != pgno)) {
            iVar6 = sqlite3pager_get(pPager,pgno,&pPage_1);
            if (iVar6 != 0) {
              return iVar6;
            }
            iVar6 = sqlite3pager_write(pPage_1);
            sqlite3pager_unref(pPage_1);
            if (iVar6 != 0) {
              return iVar6;
            }
            uVar7 = pPager->origDbSize;
          }
        }
      }
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: int len@[DW_OP_reg7(EDI)]
                       Unresolved local var: int i@[DW_OP_reg2(EDX)] */
      cksum = 0;
      if ((zMaster == (char *)0x0) || (pPager->setMaster != '\0')) {
        iVar5 = 0;
      }
      else {
        pPager->setMaster = '\x01';
        uVar7 = 0xffffffff;
        pcVar8 = zMaster;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar3 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar3 != '\0');
        val = ~uVar7 - 1;
        iVar6 = 0;
        iVar5 = -val;
        while (SBORROW4(iVar6,val) != iVar5 < 0) {
          pcVar8 = zMaster + iVar6;
          iVar6 = iVar6 + 1;
          cksum = cksum + (int)*pcVar8;
          iVar5 = iVar6 - val;
        }
        if ((pPager->fullSync == '\0') || (iVar5 = seekJournalHdr(pPager), iVar5 == 0)) {
          uVar7 = ~uVar7 + 0x13;
          piVar1 = &pPager->journalOff;
          iVar4 = *piVar1;
          *(uint *)piVar1 = (int)*piVar1 + uVar7;
          piVar2 = (int *)((int)&pPager->journalOff + 4);
          *piVar2 = *piVar2 + ((int)uVar7 >> 0x1f) + (uint)CARRY4((uint)iVar4,uVar7);
          iVar5 = write32bits(pPager->jfd,(int)(0x40000000 / (longlong)pPager->pageSize) + 1);
          if ((iVar5 == 0) && (iVar5 = sqlite3OsWrite(pPager->jfd,zMaster,val), iVar5 == 0)) {
            put32bits(zBuf,val);
            put32bits(zBuf + 4,cksum);
            zBuf[8] = aJournalMagic[0];
            zBuf[9] = aJournalMagic[1];
            zBuf[10] = aJournalMagic[2];
            zBuf[0xb] = aJournalMagic[3];
            zBuf[0xc] = aJournalMagic[4];
            zBuf[0xd] = aJournalMagic[5];
            zBuf[0xe] = aJournalMagic[6];
            zBuf[0xf] = aJournalMagic[7];
            iVar5 = sqlite3OsWrite(pPager->jfd,zBuf,0x10);
            pPager->needSync = pPager->noSync == '\0';
          }
        }
      }
      if (iVar5 != 0) {
        return iVar5;
      }
      iVar5 = syncJournal(pPager);
      if (iVar5 != 0) {
        return iVar5;
      }
    }
    if ((nTrunc != 0) && (iVar5 = sqlite3pager_truncate(pPager,nTrunc), iVar5 != 0)) {
      return iVar5;
    }
    pList = pager_get_all_dirty_pages(pPager);
    iVar5 = pager_write_pagelist(pList);
    if (iVar5 != 0) {
      return iVar5;
    }
    if (pPager->noSync == '\0') {
      iVar5 = sqlite3OsSync(pPager->fd,0);
      pPager->state = '\x05';
      return iVar5;
    }
    pPager->state = '\x05';
    return 0;
  }
  if (nTrunc == 0) {
    return 0;
  }
  iVar5 = sqlite3pager_truncate(pPager,nTrunc);
  return iVar5;
}



