/* FUNCTION findLockInfo @ 080565bc */

int32_t findLockInfo(int32_t fd,lockInfo **ppLock,openCnt **ppOpen)

{
  int iVar1;
  lockInfo *pLock;
  openCnt *pKey;
  void *pvVar2;
  stat_conflict1 statbuf;
  openKey key2;
  lockKey key1;
  
                    /* Unresolved local var: int32_t rc@[???]
                       Unresolved local var: lockInfo * pLock@[DW_OP_reg3(EBX)]
                       Unresolved local var: openCnt * pOpen@[DW_OP_reg6(ESI)] */
  iVar1 = __fxstat64(3,fd,(stat64 *)&statbuf);
  if (iVar1 != 0) {
    return 1;
  }
  key1.ino._0_4_ = (undefined4)statbuf.st_ino;
  key2.ino._0_4_ = (undefined4)statbuf.st_ino;
                    /* Unresolved local var: void * __s@[DW_OP_reg6(ESI)]
                       Unresolved local var: anon_union_4_3_97b55c25 * __u@[???]
                       Unresolved local var: __uint8_t __c@[???] */
  key1.dev._4_4_ = statbuf.st_dev._4_4_;
  key2.dev._4_4_ = statbuf.st_dev._4_4_;
  key1.dev._0_4_ = (undefined4)statbuf.st_dev;
  key1.ino._4_4_ = statbuf.st_ino._4_4_;
  key2.dev._0_4_ = (undefined4)statbuf.st_dev;
  key2.ino._4_4_ = statbuf.st_ino._4_4_;
  pLock = sqlite3HashFind(&lockHash,&key1,0x10);
  if (pLock == (lockInfo *)0x0) {
                    /* Unresolved local var: lockInfo * pOld@[DW_OP_reg0(EAX)] */
    pLock = sqlite3MallocRaw(0x1c);
    if (pLock == (lockInfo *)0x0) {
      return 1;
    }
    *(undefined4 *)&(pLock->key).dev = (undefined4)key1.dev;
    *(undefined4 *)((int)&(pLock->key).dev + 4) = key1.dev._4_4_;
    *(undefined4 *)&(pLock->key).ino = (undefined4)key1.ino;
    *(undefined4 *)((int)&(pLock->key).ino + 4) = key1.ino._4_4_;
    pLock->nRef = 1;
    pLock->cnt = 0;
    pLock->locktype = 0;
    pvVar2 = sqlite3HashInsert(&lockHash,pLock,0x10,pLock);
    if (pvVar2 != (void *)0x0) {
      sqlite3FreeX(pLock);
      return 1;
    }
  }
  else {
    pLock->nRef = pLock->nRef + 1;
  }
  *ppLock = pLock;
  pKey = sqlite3HashFind(&openHash,&key2,0x10);
  if (pKey != (openCnt *)0x0) {
    pKey->nRef = pKey->nRef + 1;
LAB_0805665d:
    *ppOpen = pKey;
    return 0;
  }
                    /* Unresolved local var: openCnt * pOld@[DW_OP_reg0(EAX)] */
  pKey = sqlite3MallocRaw(0x20);
  if (pKey != (openCnt *)0x0) {
    *(undefined4 *)&(pKey->key).dev = (undefined4)key2.dev;
    *(undefined4 *)((int)&(pKey->key).dev + 4) = key2.dev._4_4_;
    *(undefined4 *)&(pKey->key).ino = (undefined4)key2.ino;
    *(undefined4 *)((int)&(pKey->key).ino + 4) = key2.ino._4_4_;
    pKey->nRef = 1;
    pKey->nLock = 0;
    pKey->nPending = 0;
    pKey->aPending = (int32_t *)0x0;
    pvVar2 = sqlite3HashInsert(&openHash,pKey,0x10,pKey);
    if (pvVar2 == (void *)0x0) goto LAB_0805665d;
    sqlite3FreeX(pKey);
  }
  releaseLockInfo(pLock);
  return 1;
}



