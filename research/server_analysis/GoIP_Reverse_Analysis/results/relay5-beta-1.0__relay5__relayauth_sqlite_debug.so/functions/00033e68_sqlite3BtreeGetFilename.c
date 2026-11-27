/* FUNCTION sqlite3BtreeGetFilename @ 00033e68 */

char * sqlite3BtreeGetFilename(Btree *p)

{
  char *pcVar1;
  
  pcVar1 = sqlite3pager_filename(p->pBt->pPager);
  return pcVar1;
}



