/* FUNCTION sqlite3OsSeek @ 0003f810 */

int sqlite3OsSeek(OsFile *id,i64 offset)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0003f81c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*id->pMethod->xSeek)(id,offset);
  return iVar1;
}



