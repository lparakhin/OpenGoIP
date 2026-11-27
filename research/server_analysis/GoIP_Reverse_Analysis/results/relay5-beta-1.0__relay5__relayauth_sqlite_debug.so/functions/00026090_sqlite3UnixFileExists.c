/* FUNCTION sqlite3UnixFileExists @ 00026090 */

/* WARNING: Unknown calling convention */

int sqlite3UnixFileExists(char *zFilename)

{
  int iVar1;
  
  iVar1 = access(zFilename,0);
  return (uint)(iVar1 == 0);
}



