/* FUNCTION sqlite3pager_journalname @ 08070514 */

char * sqlite3pager_journalname(Pager *pPager)

{
  return pPager->zJournal;
}



