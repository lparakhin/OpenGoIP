/* FUNCTION sqlite3OsOpenDirectory @ 0003f7e0 */

int sqlite3OsOpenDirectory(OsFile *id,char *zName)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0003f7ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*id->pMethod->xOpenDirectory)(id,zName);
  return iVar1;
}



