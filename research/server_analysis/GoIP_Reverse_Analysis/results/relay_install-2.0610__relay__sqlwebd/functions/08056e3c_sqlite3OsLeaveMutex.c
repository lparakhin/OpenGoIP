/* FUNCTION sqlite3OsLeaveMutex @ 08056e3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sqlite3OsLeaveMutex(void)

{
  inMutex = 0;
  return;
}



