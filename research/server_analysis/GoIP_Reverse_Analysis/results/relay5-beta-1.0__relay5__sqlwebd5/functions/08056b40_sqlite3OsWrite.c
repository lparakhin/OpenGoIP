/* FUNCTION sqlite3OsWrite @ 08056b40 */

int32_t sqlite3OsWrite(OsFile *id,void *pBuf,int32_t amt)

{
  ssize_t sVar1;
  
  while( true ) {
    if (amt < 1) {
      return 0;
    }
    sVar1 = write(id->h,pBuf,amt);
    if (sVar1 < 1) break;
    amt = amt - sVar1;
    pBuf = (void *)((int)pBuf + sVar1);
  }
  return 0xd;
}



