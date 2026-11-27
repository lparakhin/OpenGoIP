/* FUNCTION unixSeek @ 000262f4 */

int unixSeek(OsFile *id,i64 offset)

{
  *(i64 *)(id + 6) = offset;
  return 0;
}



