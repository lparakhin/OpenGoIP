/* FUNCTION sqlite3BtreeGetDirname @ 080626c0 */

char * sqlite3BtreeGetDirname(Btree *pBt)

{
  char *pcVar1;
  
  pcVar1 = sqlite3pager_dirname(pBt->pPager);
  return pcVar1;
}



