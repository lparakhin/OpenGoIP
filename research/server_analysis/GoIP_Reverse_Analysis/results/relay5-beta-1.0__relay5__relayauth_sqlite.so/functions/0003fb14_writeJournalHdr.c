/* FUNCTION writeJournalHdr @ 0003fb14 */

int __regparm3 writeJournalHdr(Pager *pPager)

{
  u8 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  i64 iVar5;
  int iVar6;
  char zHeader [24];
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  iVar6 = seekJournalHdr(pPager);
  if (iVar6 == 0) {
    iVar6 = *(int *)((int)&pPager->stmtHdrOff + 4);
    iVar5 = pPager->stmtHdrOff;
    uVar2 = (uint)pPager->journalOff;
    iVar3 = *(int *)((int)&pPager->journalOff + 4);
    *(uint *)&pPager->journalHdr = uVar2;
    *(int *)((int)&pPager->journalHdr + 4) = iVar3;
    if (iVar6 == 0 && (int)iVar5 == 0) {
      *(uint *)&pPager->stmtHdrOff = uVar2;
      *(int *)((int)&pPager->stmtHdrOff + 4) = iVar3;
    }
    uVar4 = pPager->sectorSize;
    zHeader[0] = aJournalMagic[0];
    zHeader[1] = aJournalMagic[1];
    zHeader[2] = aJournalMagic[2];
    zHeader[3] = aJournalMagic[3];
    zHeader[4] = aJournalMagic[4];
    zHeader[5] = aJournalMagic[5];
    zHeader[6] = aJournalMagic[6];
    zHeader[7] = aJournalMagic[7];
    uVar1 = pPager->noSync;
    *(uint *)&pPager->journalOff = uVar2 + uVar4;
    *(uint *)((int)&pPager->journalOff + 4) =
         iVar3 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar2,uVar4);
    put32bits(zHeader + 8,~-(uint)(uVar1 == '\0'));
    sqlite3Randomness(4,&pPager->cksumInit);
    put32bits(zHeader + 0xc,pPager->cksumInit);
    put32bits(zHeader + 0x10,pPager->dbSize);
    put32bits(zHeader + 0x14,pPager->sectorSize);
    iVar6 = sqlite3OsWrite(pPager->jfd,zHeader,0x18);
    if (iVar6 == 0) {
      iVar6 = (int)pPager->journalOff;
      iVar6 = sqlite3OsSeek(pPager->jfd,
                            CONCAT44(*(int *)((int)&pPager->journalOff + 4) + -1 +
                                     (uint)(iVar6 != 0),iVar6 + -1));
      if (iVar6 == 0) {
        iVar6 = sqlite3OsWrite(pPager->jfd,&DAT_0005f508,1);
      }
    }
  }
  return iVar6;
}



