/* FUNCTION sqlite3BtreeGetJournalname @ 080626d4 */

char * sqlite3BtreeGetJournalname(Btree *pBt)

{
  char *pcVar1;
  
  pcVar1 = sqlite3pager_journalname(pBt->pPager);
  return pcVar1;
}



