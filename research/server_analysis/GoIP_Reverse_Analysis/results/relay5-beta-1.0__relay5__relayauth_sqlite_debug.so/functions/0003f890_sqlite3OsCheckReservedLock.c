/* FUNCTION sqlite3OsCheckReservedLock @ 0003f890 */

int sqlite3OsCheckReservedLock(OsFile *id)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0003f89c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*id->pMethod->xCheckReservedLock)(id);
  return iVar1;
}



