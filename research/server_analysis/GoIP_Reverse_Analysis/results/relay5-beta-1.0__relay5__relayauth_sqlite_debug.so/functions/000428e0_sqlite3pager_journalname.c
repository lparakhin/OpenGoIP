/* FUNCTION sqlite3pager_journalname @ 000428e0 */

char * sqlite3pager_journalname(Pager *pPager)

{
  return pPager->zJournal;
}



