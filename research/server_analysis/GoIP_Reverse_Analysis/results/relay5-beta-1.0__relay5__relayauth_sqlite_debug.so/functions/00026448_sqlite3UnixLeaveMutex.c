/* FUNCTION sqlite3UnixLeaveMutex @ 00026448 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sqlite3UnixLeaveMutex(void)

{
  inMutex = inMutex + -1;
  return;
}



