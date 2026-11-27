/* FUNCTION sqlite3ReleaseThreadData @ 00027bf8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sqlite3ReleaseThreadData(void)

{
  sqlite3UnixThreadSpecificData(-1);
  return;
}



