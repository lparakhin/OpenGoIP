/* FUNCTION sqlite3OsLockState @ 0003f800 */

int sqlite3OsLockState(OsFile *id)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0003f80c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*id->pMethod->xLockState)(id);
  return iVar1;
}



