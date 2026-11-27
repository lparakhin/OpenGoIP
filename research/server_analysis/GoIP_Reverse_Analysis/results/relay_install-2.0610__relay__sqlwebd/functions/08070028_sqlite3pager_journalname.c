/* FUNCTION sqlite3pager_journalname @ 08070028 */

char * sqlite3pager_journalname(Pager *pPager)

{
  return pPager->zJournal;
}



