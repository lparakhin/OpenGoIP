/* FUNCTION sqlite3OsTruncate @ 08056c74 */

int32_t sqlite3OsTruncate(OsFile *id,i64 nByte)

{
  int iVar1;
  
  iVar1 = ftruncate64(id->h,nByte);
  return ((iVar1 != 0) - 1 & 0xfffffff6) + 10;
}



