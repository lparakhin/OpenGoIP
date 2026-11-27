/* FUNCTION sqlite3UnixEnterMutex @ 000263bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sqlite3UnixEnterMutex(void)

{
  inMutex = inMutex + 1;
  return;
}



