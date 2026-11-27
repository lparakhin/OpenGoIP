/* FUNCTION sqlite3OsEnterMutex @ 08056e2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sqlite3OsEnterMutex(void)

{
  inMutex = 1;
  return;
}



