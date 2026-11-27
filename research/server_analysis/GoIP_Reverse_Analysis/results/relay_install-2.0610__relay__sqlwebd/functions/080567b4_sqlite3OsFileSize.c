/* FUNCTION sqlite3OsFileSize @ 080567b4 */

int32_t sqlite3OsFileSize(OsFile *id,i64 *pSize)

{
  int iVar1;
  int32_t iVar2;
  stat_conflict1 buf;
  
  iVar1 = __fxstat64(3,id->h,(stat64 *)&buf);
  iVar2 = 10;
  if (iVar1 == 0) {
    *(undefined4 *)pSize = (undefined4)buf.st_size;
    *(undefined4 *)((int)pSize + 4) = buf.st_size._4_4_;
    iVar2 = 0;
  }
  return iVar2;
}



