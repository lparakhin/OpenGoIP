/* FUNCTION sqlite3OsUnlock @ 0003f7f0 */

int sqlite3OsUnlock(OsFile *id,int lockType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0003f7fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*id->pMethod->xUnlock)(id,lockType);
  return iVar1;
}



