/* FUNCTION sqlite3OsLock @ 0003f860 */

int sqlite3OsLock(OsFile *id,int lockType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0003f86c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*id->pMethod->xLock)(id,lockType);
  return iVar1;
}



