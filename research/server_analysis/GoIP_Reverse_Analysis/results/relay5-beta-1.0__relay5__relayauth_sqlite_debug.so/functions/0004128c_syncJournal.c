/* FUNCTION syncJournal @ 0004128c */

int __regparm3 syncJournal(Pager *pPager)

{
  uint uVar1;
  PgHdr *pPVar2;
  int iVar3;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg0(EAX)]
                       Unresolved local var: int rc@[DW_OP_reg2(EDX)] */
  if (pPager->needSync != '\0') {
    if (pPager->tempFile == '\0') {
      if ((pPager->fullSync != '\0') && (iVar3 = sqlite3OsSync(pPager->jfd,0), iVar3 != 0)) {
        return iVar3;
      }
      uVar1 = (uint)pPager->journalHdr;
      iVar3 = sqlite3OsSeek(pPager->jfd,
                            CONCAT44(*(int *)((int)&pPager->journalHdr + 4) +
                                     (uint)(0xfffffff7 < uVar1),uVar1 + 8));
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = write32bits(pPager->jfd,pPager->nRec);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = sqlite3OsSeek(pPager->jfd,pPager->journalOff);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = sqlite3OsSync(pPager->jfd,(uint)pPager->full_fsync);
      if (iVar3 != 0) {
        return iVar3;
      }
      pPager->journalStarted = '\x01';
    }
    pPVar2 = pPager->pAll;
    pPager->needSync = '\0';
    for (; pPVar2 != (PgHdr *)0x0; pPVar2 = pPVar2->pNextAll) {
      pPVar2->needSync = '\0';
    }
    pPager->pFirstSynced = pPager->pFirst;
  }
  return 0;
}



