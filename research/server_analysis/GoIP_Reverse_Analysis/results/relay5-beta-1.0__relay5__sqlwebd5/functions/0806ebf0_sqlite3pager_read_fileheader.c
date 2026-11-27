/* FUNCTION sqlite3pager_read_fileheader @ 0806ebf0 */

void sqlite3pager_read_fileheader(Pager *pPager,int32_t N,uchar *pDest)

{
                    /* Unresolved local var: void * __s@[???] */
  memset(pDest,0,N);
  if (pPager->memDb == '\0') {
    sqlite3OsSeek(&pPager->fd,0);
    sqlite3OsRead(&pPager->fd,pDest,N);
    return;
  }
  return;
}



