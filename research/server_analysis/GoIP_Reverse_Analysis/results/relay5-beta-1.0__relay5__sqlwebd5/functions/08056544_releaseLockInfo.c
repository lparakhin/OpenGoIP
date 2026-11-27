/* FUNCTION releaseLockInfo @ 08056544 */

void releaseLockInfo(lockInfo *pLock)

{
  int iVar1;
  
  iVar1 = pLock->nRef + -1;
  pLock->nRef = iVar1;
  if (iVar1 == 0) {
    sqlite3HashInsert(&lockHash,pLock,0x10,(void *)0x0);
    sqlite3FreeX(pLock);
    return;
  }
  return;
}



