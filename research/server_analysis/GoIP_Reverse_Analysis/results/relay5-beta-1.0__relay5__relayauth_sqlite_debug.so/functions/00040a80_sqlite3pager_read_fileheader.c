/* FUNCTION sqlite3pager_read_fileheader @ 00040a80 */

void sqlite3pager_read_fileheader(Pager *pPager,int N,uchar *pDest)

{
  memset(pDest,0,N);
  if (pPager->memDb == '\0') {
    sqlite3OsSeek(pPager->fd,0);
    sqlite3OsRead(pPager->fd,pDest,N);
    return;
  }
  return;
}



