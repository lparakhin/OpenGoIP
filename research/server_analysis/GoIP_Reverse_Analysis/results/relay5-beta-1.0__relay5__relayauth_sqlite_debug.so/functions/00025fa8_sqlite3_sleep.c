/* FUNCTION sqlite3_sleep @ 00025fa8 */

/* WARNING: Unknown calling convention */

int sqlite3_sleep(int ms)

{
  int iVar1;
  
  iVar1 = sqlite3UnixSleep(ms);
  return iVar1;
}



