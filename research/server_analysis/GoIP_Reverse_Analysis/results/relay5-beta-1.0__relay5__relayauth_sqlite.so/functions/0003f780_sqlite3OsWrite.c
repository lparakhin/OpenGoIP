/* FUNCTION sqlite3OsWrite @ 0003f780 */

int sqlite3OsWrite(OsFile *id,void *pBuf,int amt)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0003f78c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*id->pMethod->xWrite)(id,pBuf,amt);
  return iVar1;
}



