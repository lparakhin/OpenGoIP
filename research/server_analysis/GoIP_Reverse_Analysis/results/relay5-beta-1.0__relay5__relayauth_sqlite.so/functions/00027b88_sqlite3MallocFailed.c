/* FUNCTION sqlite3MallocFailed @ 00027b88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sqlite3MallocFailed(void)

{
  int iVar1;
  
  if (mallocHasFailed != 0) {
    iVar1 = sqlite3UnixInMutex(1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



