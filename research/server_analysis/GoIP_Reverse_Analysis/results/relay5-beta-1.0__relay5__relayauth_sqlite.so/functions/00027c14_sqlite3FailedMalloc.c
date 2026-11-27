/* FUNCTION sqlite3FailedMalloc @ 00027c14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sqlite3FailedMalloc(void)

{
  sqlite3UnixEnterMutex();
  mallocHasFailed = 1;
  return;
}



