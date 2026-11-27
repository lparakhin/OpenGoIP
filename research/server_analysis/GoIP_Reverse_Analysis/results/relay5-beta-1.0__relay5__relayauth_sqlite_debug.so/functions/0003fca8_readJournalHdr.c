/* FUNCTION readJournalHdr @ 0003fca8 */

/* WARNING: Removing unreachable block (ram,0x0003fcdd) */

int __regparm1 readJournalHdr(Pager *pPager,i64 journalSize,u32 *pNRec,u32 *pDbSize)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  uchar aMagic [8];
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  iVar2 = seekJournalHdr(pPager);
  if (iVar2 == 0) {
    uVar1 = pPager->sectorSize;
    if (journalSize <
        CONCAT44(((int)uVar1 >> 0x1f) + *(int *)((int)&pPager->journalOff + 4) +
                 (uint)CARRY4(uVar1,(uint)pPager->journalOff),uVar1 + (int)pPager->journalOff)) {
      iVar2 = 0x65;
    }
    else {
      iVar2 = sqlite3OsRead(pPager->jfd,aMagic,8);
      bVar6 = false;
      if (iVar2 == 0) {
        iVar2 = 8;
        bVar7 = true;
        pbVar4 = aMagic;
        pbVar5 = aJournalMagic;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar6 = *pbVar4 < *pbVar5;
          bVar7 = *pbVar4 == *pbVar5;
          pbVar4 = pbVar4 + 1;
          pbVar5 = pbVar5 + 1;
        } while (bVar7);
        iVar2 = 0x65;
        if (((((!bVar6 && !bVar7) == bVar6) && (iVar2 = read32bits(pPager->jfd,pNRec), iVar2 == 0))
            && (iVar2 = read32bits(pPager->jfd,&pPager->cksumInit), iVar2 == 0)) &&
           ((iVar2 = read32bits(pPager->jfd,pDbSize), iVar2 == 0 &&
            (iVar2 = read32bits(pPager->jfd,(u32 *)&pPager->sectorSize), iVar2 == 0)))) {
          uVar1 = pPager->sectorSize;
          iVar2 = uVar1 + (int)pPager->journalOff;
          iVar3 = ((int)uVar1 >> 0x1f) + *(int *)((int)&pPager->journalOff + 4) +
                  (uint)CARRY4(uVar1,(uint)pPager->journalOff);
          *(int *)&pPager->journalOff = iVar2;
          *(int *)((int)&pPager->journalOff + 4) = iVar3;
          iVar2 = sqlite3OsSeek(pPager->jfd,CONCAT44(iVar3,iVar2));
        }
      }
    }
  }
  return iVar2;
}



