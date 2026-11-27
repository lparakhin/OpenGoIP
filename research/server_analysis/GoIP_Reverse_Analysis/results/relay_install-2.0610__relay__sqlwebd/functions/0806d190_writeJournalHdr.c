/* FUNCTION writeJournalHdr @ 0806d190 */

int32_t writeJournalHdr(Pager *pPager)

{
  OsFile *id;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  i64 iVar5;
  int32_t iVar6;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  iVar6 = seekJournalHdr(pPager);
  if (iVar6 == 0) {
    iVar1 = *(int *)((int)&pPager->stmtHdrOff + 4);
    iVar5 = pPager->stmtHdrOff;
    uVar2 = (uint)pPager->journalOff;
    iVar3 = *(int *)((int)&pPager->journalOff + 4);
    *(uint *)&pPager->journalHdr = uVar2;
    *(int *)((int)&pPager->journalHdr + 4) = iVar3;
    if (iVar1 == 0 && (int)iVar5 == 0) {
      *(uint *)&pPager->stmtHdrOff = uVar2;
      *(int *)((int)&pPager->stmtHdrOff + 4) = iVar3;
    }
    uVar4 = pPager->sectorSize;
    *(uint *)&pPager->journalOff = uVar2 + uVar4;
    *(uint *)((int)&pPager->journalOff + 4) =
         iVar3 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar2,uVar4);
    id = &pPager->jfd;
    iVar6 = sqlite3OsWrite(id,aJournalMagic,8);
    if (iVar6 == 0) {
      iVar6 = write32bits(id,(pPager->noSync == '\0') - 1);
      if (iVar6 == 0) {
        sqlite3Randomness(4,&pPager->cksumInit);
        iVar6 = write32bits(id,pPager->cksumInit);
        if (iVar6 == 0) {
          iVar6 = write32bits(id,pPager->dbSize);
          if (iVar6 == 0) {
            iVar6 = write32bits(id,pPager->sectorSize);
            if (iVar6 == 0) {
              iVar1 = (int)pPager->journalOff;
              iVar6 = sqlite3OsSeek(id,CONCAT44(*(int *)((int)&pPager->journalOff + 4) + -1 +
                                                (uint)(iVar1 != 0),iVar1 + -1));
              if (iVar6 == 0) {
                iVar6 = sqlite3OsWrite(id,&DAT_0808c764,1);
              }
            }
          }
        }
      }
    }
  }
  return iVar6;
}



