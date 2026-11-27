/* FUNCTION sqlite3OsTruncate @ 0003f820 */

int sqlite3OsTruncate(OsFile *id,i64 size)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0003f82c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*id->pMethod->xTruncate)(id,size);
  return iVar1;
}



