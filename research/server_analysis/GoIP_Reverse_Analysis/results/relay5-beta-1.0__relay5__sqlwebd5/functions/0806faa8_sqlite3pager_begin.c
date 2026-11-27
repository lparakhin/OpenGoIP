/* FUNCTION sqlite3pager_begin @ 0806faa8 */

int32_t sqlite3pager_begin(void *pData,int32_t exFlag)

{
  Pager *pPager;
  int32_t iVar1;
  
                    /* Unresolved local var: PgHdr * pPg@[???]
                       Unresolved local var: Pager * pPager@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg2(EDX)] */
  pPager = *(Pager **)((int)pData + -0x30);
  iVar1 = 0;
  if (pPager->state == '\x01') {
    if (pPager->memDb == '\0') {
      iVar1 = sqlite3OsLock(&pPager->fd,2);
      if (iVar1 == 0) {
        pPager->state = '\x02';
        if (exFlag != 0) {
          iVar1 = pager_wait_on_lock(pPager,4);
        }
        if (((iVar1 == 0) && (pPager->dirtyCache = '\0', pPager->useJournal != '\0')) &&
           (pPager->tempFile == '\0')) {
          iVar1 = pager_open_journal(pPager);
        }
      }
    }
    else {
      pPager->state = '\x04';
      pPager->origDbSize = pPager->dbSize;
    }
  }
  return iVar1;
}



