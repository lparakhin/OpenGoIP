/* FUNCTION sqlite3OsRead @ 0003f770 */

int sqlite3OsRead(OsFile *id,void *pBuf,int amt)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0003f77c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*id->pMethod->xRead)(id,pBuf,amt);
  return iVar1;
}



