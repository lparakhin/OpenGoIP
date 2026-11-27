/* FUNCTION sqlite3pager_journalname @ 00042860 */

char * sqlite3pager_journalname(Pager *pPager)

{
  return pPager->zJournal;
}



