/* FUNCTION pager_stmt_playback @ 0806e494 */

/* WARNING: Removing unreachable block (ram,0x0806e6be) */
/* WARNING: Unknown calling convention */

int32_t pager_stmt_playback(Pager *pPager)

{
  uint uVar1;
  int iVar2;
  i64 journalSize;
  int32_t iVar3;
  OsFile *id;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int32_t rc;
  i64 hdrOff;
  i64 szJ;
  u32 nRec;
  u32 dummy;
  
                    /* Unresolved local var: int32_t nRec@[???]
                       Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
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
  sqlite3OsSeek(&pPager->stfd,0);
  iVar7 = pPager->stmtNRec;
  do {
    iVar7 = iVar7 + -1;
    if (iVar7 < 0) {
      id = &pPager->jfd;
      iVar3 = sqlite3OsSeek(id,pPager->stmtJSize);
      if (iVar3 == 0) {
        pPager->cksumInit = (u32)pPager->stmtCksum;
        iVar7 = *(int *)((int)&pPager->stmtJSize + 4);
        uVar5 = (uint)pPager->stmtJSize;
        uVar4 = pPager->pageSize + 8;
        *(uint *)&pPager->journalOff = uVar5;
        *(int *)((int)&pPager->journalOff + 4) = iVar7;
        iVar6 = (hdrOff._4_4_ - ((int)uVar4 >> 0x1f)) - (uint)((uint)hdrOff < uVar4);
        if (iVar7 < iVar6) goto LAB_0806e590;
        if (iVar7 <= iVar6) {
          if ((uint)hdrOff - uVar4 < uVar5) goto LAB_0806e5d8;
          goto LAB_0806e590;
        }
        uVar5 = (uint)pPager->journalOff;
        iVar7 = *(int *)((int)&pPager->journalOff + 4);
        goto LAB_0806e5d8;
      }
      break;
    }
    iVar3 = pager_playback_one_page(pPager,&pPager->stfd,0);
  } while (iVar3 == 0);
LAB_0806e6c0:
  pPager->errMask = pPager->errMask | 8;
  return 0xb;
  while( true ) {
    uVar4 = pPager->pageSize + 8;
    iVar6 = (hdrOff._4_4_ - ((int)uVar4 >> 0x1f)) - (uint)((uint)hdrOff < uVar4);
    uVar5 = (uint)pPager->journalOff;
    iVar7 = *(int *)((int)&pPager->journalOff + 4);
    if ((iVar6 <= iVar7) && ((iVar6 < iVar7 || ((uint)hdrOff - uVar4 < uVar5)))) break;
LAB_0806e590:
    iVar3 = pager_playback_one_page(pPager,id,1);
    if (iVar3 != 0) goto LAB_0806e6c0;
  }
LAB_0806e5d8:
  if (iVar7 < iVar2) goto LAB_0806e5e1;
  if (iVar7 <= iVar2) {
    while (uVar5 < uVar1) {
LAB_0806e5e1:
      do {
        iVar3 = readJournalHdr(pPager,journalSize,&nRec,&dummy);
        if (iVar3 != 0) goto LAB_0806e6c0;
        if (nRec == 0) {
          uVar5 = (uint)pPager->journalOff;
          iVar7 = *(int *)((int)&pPager->journalOff + 4);
          iVar6 = pPager->pageSize + 8;
          nRec = __divdi3(uVar1 - uVar5,(iVar2 - iVar7) - (uint)(uVar1 < uVar5),iVar6,iVar6 >> 0x1f)
          ;
        }
        else {
          uVar5 = (uint)pPager->journalOff;
          iVar7 = *(int *)((int)&pPager->journalOff + 4);
        }
        iVar6 = nRec - 1;
        if (-1 < iVar6) {
          if (iVar2 <= iVar7) {
            if (iVar2 < iVar7) goto LAB_0806e6a2;
            if (uVar1 <= uVar5) goto LAB_0806e68e;
          }
          do {
            do {
              iVar3 = pager_playback_one_page(pPager,id,1);
              if (iVar3 != 0) goto LAB_0806e6c0;
              iVar6 = iVar6 + -1;
              if (iVar6 < 0) {
                uVar5 = (uint)pPager->journalOff;
                iVar7 = *(int *)((int)&pPager->journalOff + 4);
                goto LAB_0806e68e;
              }
              iVar7 = *(int *)((int)&pPager->journalOff + 4);
              uVar5 = (uint)pPager->journalOff;
            } while (iVar7 < iVar2);
            if (iVar2 < iVar7) goto LAB_0806e6a2;
          } while (uVar5 < uVar1);
        }
LAB_0806e68e:
      } while (iVar7 < iVar2);
      if (iVar2 < iVar7) break;
    }
  }
LAB_0806e6a2:
  *(uint *)&pPager->journalOff = uVar1;
  *(int *)((int)&pPager->journalOff + 4) = iVar2;
  *(uint *)&pPager->journalOff = uVar1;
  *(int *)((int)&pPager->journalOff + 4) = iVar2;
  return 0;
}



