/* FUNCTION releaseOpenCnt @ 08056090 */

void releaseOpenCnt(openCnt *pOpen)

{
  int iVar1;
  
  iVar1 = pOpen->nRef + -1;
  pOpen->nRef = iVar1;
  if (iVar1 == 0) {
    sqlite3HashInsert(&openHash,pOpen,0x10,(void *)0x0);
    sqlite3FreeX(pOpen->aPending);
    sqlite3FreeX(pOpen);
    return;
  }
  return;
}



