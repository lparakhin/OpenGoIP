/* FUNCTION sqlite3BtreeGetDirname @ 00033e7c */

char * sqlite3BtreeGetDirname(Btree *p)

{
  char *pcVar1;
  
  pcVar1 = sqlite3pager_dirname(p->pBt->pPager);
  return pcVar1;
}



