/* FUNCTION sqlite3OsLock @ 0003f7e0 */

int sqlite3OsLock(OsFile *id,int lockType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0003f7ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*id->pMethod->xLock)(id,lockType);
  return iVar1;
}



