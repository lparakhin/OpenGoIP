/* FUNCTION sqlite3BtreeGetFilename @ 080626ac */

char * sqlite3BtreeGetFilename(Btree *pBt)

{
  char *pcVar1;
  
  pcVar1 = sqlite3pager_filename(pBt->pPager);
  return pcVar1;
}



