/* FUNCTION unixSeek @ 00026274 */

int unixSeek(OsFile *id,i64 offset)

{
  *(i64 *)(id + 6) = offset;
  return 0;
}



