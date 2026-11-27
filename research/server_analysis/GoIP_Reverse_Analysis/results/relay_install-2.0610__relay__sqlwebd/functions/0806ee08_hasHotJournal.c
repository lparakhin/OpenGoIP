/* FUNCTION hasHotJournal @ 0806ee08 */

int32_t hasHotJournal(Pager *pPager)

{
  int32_t iVar1;
  
  if (pPager->useJournal != '\0') {
    iVar1 = sqlite3OsFileExists(pPager->zJournal);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = sqlite3OsCheckReservedLock(&pPager->fd);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = sqlite3pager_pagecount(pPager);
    if (iVar1 != 0) {
      return 1;
    }
    sqlite3OsDelete(pPager->zJournal);
  }
  return 0;
}



