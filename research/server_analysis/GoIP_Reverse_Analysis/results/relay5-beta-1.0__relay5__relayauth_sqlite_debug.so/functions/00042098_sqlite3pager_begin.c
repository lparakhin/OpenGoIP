/* FUNCTION sqlite3pager_begin @ 00042098 */

int sqlite3pager_begin(void *pData,int exFlag)

{
  Pager *pPager;
  int iVar1;
  
                    /* Unresolved local var: PgHdr * pPg@[???]
                       Unresolved local var: Pager * pPager@[DW_OP_reg3(EBX)]
                       Unresolved local var: int rc@[DW_OP_reg2(EDX)] */
  pPager = *(Pager **)((int)pData + -0x38);
  iVar1 = 0;
  if (pPager->state == '\x01') {
    if (pPager->memDb != '\0') {
      pPager->origDbSize = pPager->dbSize;
      pPager->state = '\x04';
      return 0;
    }
    iVar1 = sqlite3OsLock(pPager->fd,2);
    if (((iVar1 == 0) &&
        (((pPager->state = '\x02', exFlag == 0 || (iVar1 = pager_wait_on_lock(pPager,4), iVar1 == 0)
          ) && (pPager->dirtyCache = '\0', pPager->useJournal != '\0')))) &&
       (pPager->tempFile == '\0')) {
      iVar1 = pager_open_journal(pPager);
    }
  }
  return iVar1;
}



