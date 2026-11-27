/* FUNCTION releaseOpenCnt @ 00025fb8 */

void __regparm3 releaseOpenCnt(openCnt *pOpen)

{
  int iVar1;
  
  if ((pOpen == (openCnt *)0x0) || (iVar1 = pOpen->nRef + -1, pOpen->nRef = iVar1, iVar1 != 0)) {
    return;
  }
  sqlite3HashInsert(&openHash,pOpen,0x10,(void *)0x0);
  free(pOpen->aPending);
  sqlite3FreeX(pOpen);
  return;
}



