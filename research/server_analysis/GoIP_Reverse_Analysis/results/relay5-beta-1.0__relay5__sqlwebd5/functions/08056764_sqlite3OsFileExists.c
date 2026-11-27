/* FUNCTION sqlite3OsFileExists @ 08056764 */

/* WARNING: Unknown calling convention */

int32_t sqlite3OsFileExists(char *zFilename)

{
  int iVar1;
  
  iVar1 = access(zFilename,0);
  return (uint)(iVar1 == 0);
}



