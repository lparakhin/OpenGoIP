/* FUNCTION sqlite3OsFileSize @ 0003f7d0 */

int sqlite3OsFileSize(OsFile *id,i64 *pSize)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0003f7dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*id->pMethod->xFileSize)(id,pSize);
  return iVar1;
}



