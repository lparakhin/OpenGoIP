/* FUNCTION releaseLockInfo @ 00025f7c */

void __regparm3 releaseLockInfo(lockInfo *pLock)

{
  int iVar1;
  
  if ((pLock == (lockInfo *)0x0) || (iVar1 = pLock->nRef + -1, pLock->nRef = iVar1, iVar1 != 0)) {
    return;
  }
  sqlite3HashInsert(&lockHash,pLock,0x10,(void *)0x0);
  sqlite3FreeX(pLock);
  return;
}



