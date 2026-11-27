/* FUNCTION sqlite3OsSync @ 0003f830 */

int sqlite3OsSync(OsFile *id,int fullsync)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0003f83c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*id->pMethod->xSync)(id,fullsync);
  return iVar1;
}



