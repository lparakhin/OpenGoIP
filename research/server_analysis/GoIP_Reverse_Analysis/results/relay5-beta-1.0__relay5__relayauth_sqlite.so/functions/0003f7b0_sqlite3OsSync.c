/* FUNCTION sqlite3OsSync @ 0003f7b0 */

int sqlite3OsSync(OsFile *id,int fullsync)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0003f7bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*id->pMethod->xSync)(id,fullsync);
  return iVar1;
}



