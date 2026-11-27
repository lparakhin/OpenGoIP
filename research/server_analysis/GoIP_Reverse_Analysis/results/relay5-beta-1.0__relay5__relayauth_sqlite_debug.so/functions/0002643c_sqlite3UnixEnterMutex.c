/* FUNCTION sqlite3UnixEnterMutex @ 0002643c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sqlite3UnixEnterMutex(void)

{
  inMutex = inMutex + 1;
  return;
}



