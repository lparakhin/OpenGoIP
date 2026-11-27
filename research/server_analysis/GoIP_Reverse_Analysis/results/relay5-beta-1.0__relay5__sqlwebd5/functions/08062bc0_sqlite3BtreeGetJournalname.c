/* FUNCTION sqlite3BtreeGetJournalname @ 08062bc0 */

char * sqlite3BtreeGetJournalname(Btree *pBt)

{
  char *pcVar1;
  
  pcVar1 = sqlite3pager_journalname(pBt->pPager);
  return pcVar1;
}



