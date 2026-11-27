/* FUNCTION pager_open_journal @ 0806f954 */

int32_t pager_open_journal(Pager *pPager)

{
  u8 uVar1;
  u8 *puVar2;
  int iVar3;
  int32_t iVar4;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)] */
  sqlite3pager_pagecount(pPager);
  iVar3 = pPager->dbSize;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 7;
  }
  puVar2 = sqlite3Malloc((iVar3 >> 3) + 1);
  pPager->aInJournal = puVar2;
  iVar4 = 7;
  if (puVar2 == (u8 *)0x0) {
LAB_0806f98b:
    sqlite3FreeX(pPager->aInJournal);
    pPager->aInJournal = (u8 *)0x0;
    sqlite3OsUnlock(&pPager->fd,0);
    pPager->state = '\0';
    return iVar4;
  }
  iVar4 = sqlite3OsOpenExclusive(pPager->zJournal,&pPager->jfd,(uint)pPager->tempFile);
  *(undefined4 *)&pPager->journalOff = 0;
  *(undefined4 *)((int)&pPager->journalOff + 4) = 0;
  pPager->setMaster = '\0';
  *(undefined4 *)&pPager->journalHdr = 0;
  *(undefined4 *)((int)&pPager->journalHdr + 4) = 0;
  if (iVar4 != 0) goto LAB_0806f98b;
  uVar1 = pPager->fullSync;
  (pPager->jfd).fullSync = uVar1;
  (pPager->fd).fullSync = uVar1;
  sqlite3OsOpenDirectory(pPager->zDirectory,&pPager->jfd);
  pPager->journalOpen = '\x01';
  pPager->journalStarted = '\0';
  pPager->needSync = '\0';
  pPager->alwaysRollback = '\0';
  pPager->nRec = 0;
  if (pPager->errMask != '\0') {
    iVar4 = pager_errcode(pPager);
    goto LAB_0806f98b;
  }
  pPager->origDbSize = pPager->dbSize;
  iVar4 = writeJournalHdr(pPager);
  if (pPager->stmtAutoopen != '\0') {
    if (iVar4 != 0) goto LAB_0806fa67;
    iVar4 = sqlite3pager_stmt_begin(pPager);
  }
  if (iVar4 == 0) {
    return 0;
  }
LAB_0806fa67:
  iVar4 = pager_unwritelock(pPager);
  if (iVar4 == 0) {
    return 0xd;
  }
  return iVar4;
}



