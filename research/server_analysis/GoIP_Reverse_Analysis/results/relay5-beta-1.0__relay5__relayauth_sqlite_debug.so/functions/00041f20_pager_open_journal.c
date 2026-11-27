/* FUNCTION pager_open_journal @ 00041f20 */

int __regparm3 pager_open_journal(Pager *pPager)

{
  u8 *puVar1;
  int iVar2;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)] */
  sqlite3pager_pagecount(pPager);
  iVar2 = pPager->dbSize;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 7;
  }
  puVar1 = sqlite3Malloc((iVar2 >> 3) + 1,1);
  pPager->aInJournal = puVar1;
  iVar2 = 7;
  if (puVar1 == (u8 *)0x0) {
LAB_00041fa0:
    sqlite3FreeX(pPager->aInJournal);
    pPager->aInJournal = (u8 *)0x0;
    if (iVar2 == 7) {
      sqlite3UnixDelete(pPager->zJournal);
    }
    else {
      sqlite3OsUnlock(pPager->fd,0);
      pPager->state = '\0';
    }
    return iVar2;
  }
  iVar2 = sqlite3UnixOpenExclusive(pPager->zJournal,&pPager->jfd,(uint)pPager->tempFile);
  *(undefined4 *)&pPager->journalOff = 0;
  *(undefined4 *)((int)&pPager->journalOff + 4) = 0;
  pPager->setMaster = '\0';
  *(undefined4 *)&pPager->journalHdr = 0;
  *(undefined4 *)((int)&pPager->journalHdr + 4) = 0;
  if (iVar2 != 0) goto LAB_00041fa0;
  sqlite3OsSetFullSync(pPager->jfd,(uint)pPager->full_fsync);
  sqlite3OsSetFullSync(pPager->fd,(uint)pPager->full_fsync);
  sqlite3OsOpenDirectory(pPager->jfd,pPager->zDirectory);
  iVar2 = pPager->errCode;
  pPager->journalOpen = '\x01';
  pPager->journalStarted = '\0';
  pPager->needSync = '\0';
  pPager->alwaysRollback = '\0';
  pPager->nRec = 0;
  if (iVar2 != 0) goto LAB_00041fa0;
  pPager->origDbSize = pPager->dbSize;
  iVar2 = writeJournalHdr(pPager);
  if (pPager->stmtAutoopen != '\0') {
    if (iVar2 != 0) goto LAB_00042047;
    iVar2 = sqlite3pager_stmt_begin(pPager);
  }
  if (iVar2 == 0) {
    return 0;
  }
LAB_00042047:
  if (iVar2 == 7) {
    return 7;
  }
  iVar2 = pager_unwritelock(pPager);
  if (iVar2 == 0) {
    return 0xd;
  }
  return iVar2;
}



