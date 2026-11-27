/* FUNCTION sqlite3OsEnterMutex @ 08057318 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sqlite3OsEnterMutex(void)

{
  inMutex = 1;
  return;
}



