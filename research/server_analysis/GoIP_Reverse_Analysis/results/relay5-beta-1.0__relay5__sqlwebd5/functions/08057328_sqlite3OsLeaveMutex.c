/* FUNCTION sqlite3OsLeaveMutex @ 08057328 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sqlite3OsLeaveMutex(void)

{
  inMutex = 0;
  return;
}



