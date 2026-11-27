/* FUNCTION sqlite3BtreeGetJournalname @ 00033e10 */

char * sqlite3BtreeGetJournalname(Btree *p)

{
  char *pcVar1;
  
  pcVar1 = sqlite3pager_journalname(p->pBt->pPager);
  return pcVar1;
}



