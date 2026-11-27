/* FUNCTION sqlite3UnixInMutex @ 00026ec0 */

/* WARNING: Unknown calling convention */

int sqlite3UnixInMutex(int thisThrd)

{
  return (uint)(0 < inMutex);
}



