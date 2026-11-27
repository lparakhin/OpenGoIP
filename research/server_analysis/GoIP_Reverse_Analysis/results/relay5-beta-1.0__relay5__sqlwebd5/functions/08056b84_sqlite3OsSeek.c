/* FUNCTION sqlite3OsSeek @ 08056b84 */

int32_t sqlite3OsSeek(OsFile *id,i64 offset)

{
  lseek64(id->h,offset,0);
  return 0;
}



