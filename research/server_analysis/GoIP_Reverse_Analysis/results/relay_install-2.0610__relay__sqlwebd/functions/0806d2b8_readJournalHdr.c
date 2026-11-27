/* FUNCTION readJournalHdr @ 0806d2b8 */

/* WARNING: Removing unreachable block (ram,0x0806d2f7) */

int32_t readJournalHdr(Pager *pPager,i64 journalSize,u32 *pNRec,u32 *pDbSize)

{
  uint uVar1;
  int32_t iVar2;
  int iVar3;
  int iVar4;
  OsFile *id;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  uchar aMagic [8];
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  iVar2 = seekJournalHdr(pPager);
  if (iVar2 == 0) {
    uVar1 = pPager->sectorSize;
    if (journalSize <
        CONCAT44(((int)uVar1 >> 0x1f) + *(int *)((int)&pPager->journalOff + 4) +
                 (uint)CARRY4(uVar1,(uint)pPager->journalOff),uVar1 + (int)pPager->journalOff)) {
      iVar2 = 0x65;
    }
    else {
      id = &pPager->jfd;
      iVar2 = sqlite3OsRead(id,aMagic,8);
      bVar7 = false;
      if (iVar2 == 0) {
        iVar3 = 8;
        bVar8 = true;
        pbVar5 = aMagic;
        pbVar6 = aJournalMagic;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar7 = *pbVar5 < *pbVar6;
          bVar8 = *pbVar5 == *pbVar6;
          pbVar5 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
        } while (bVar8);
        iVar2 = 0x65;
        if (((((!bVar7 && !bVar8) == bVar7) && (iVar2 = read32bits(id,pNRec), iVar2 == 0)) &&
            (iVar2 = read32bits(id,&pPager->cksumInit), iVar2 == 0)) &&
           ((iVar2 = read32bits(id,pDbSize), iVar2 == 0 &&
            (iVar2 = read32bits(id,(u32 *)&pPager->sectorSize), iVar2 == 0)))) {
          uVar1 = pPager->sectorSize;
          iVar3 = uVar1 + (int)pPager->journalOff;
          iVar4 = ((int)uVar1 >> 0x1f) + *(int *)((int)&pPager->journalOff + 4) +
                  (uint)CARRY4(uVar1,(uint)pPager->journalOff);
          *(int *)&pPager->journalOff = iVar3;
          *(int *)((int)&pPager->journalOff + 4) = iVar4;
          iVar2 = sqlite3OsSeek(id,CONCAT44(iVar4,iVar3));
        }
      }
    }
  }
  return iVar2;
}



