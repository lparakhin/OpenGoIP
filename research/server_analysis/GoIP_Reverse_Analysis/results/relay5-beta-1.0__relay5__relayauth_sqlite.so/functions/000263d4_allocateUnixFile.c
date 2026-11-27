/* FUNCTION allocateUnixFile @ 000263d4 */

int __regparm2 allocateUnixFile(int h,OsFile **pId,char *zFilename,int delFlag)

{
  bool bVar1;
  int iVar2;
  OsFile *pOVar3;
  lockInfo *pLock;
  openCnt *pKey;
  void *pvVar4;
  unixFile *puVar5;
  OsFile *pOVar6;
  lockKey *plVar7;
  openKey *poVar8;
  undefined1 uStack00000000;
  int rc;
  OsFile **pId_local;
  int h_local;
  stat statbuf;
  openKey key2;
  lockKey key1;
  unixFile f;
  
                    /* Unresolved local var: unixFile * pNew@[DW_OP_reg2(EDX)]
                       Unresolved local var: int rc@[???] */
  sqlite3UnixEnterMutex();
                    /* Unresolved local var: lockInfo * pLock@[DW_OP_reg6(ESI)]
                       Unresolved local var: openCnt * pOpen@[DW_OP_reg3(EBX)] */
  iVar2 = __fxstat64(3,h,(stat64 *)&statbuf);
  bVar1 = true;
  if (iVar2 != 0) {
    sqlite3UnixLeaveMutex();
    goto joined_r0x00026539;
  }
  plVar7 = &key1;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)&plVar7->dev = 0;
    plVar7 = (lockKey *)((int)&plVar7->dev + 4);
  }
  key1.ino._0_4_ = (undefined4)statbuf.st_ino;
  poVar8 = &key2;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)&poVar8->dev = 0;
    poVar8 = (openKey *)((int)&poVar8->dev + 4);
  }
  key2.ino._0_4_ = (undefined4)statbuf.st_ino;
  key1.ino._4_4_ = statbuf.st_ino._4_4_;
  key1.dev._4_4_ = statbuf.st_dev._4_4_;
  key2.dev._4_4_ = statbuf.st_dev._4_4_;
  key1.dev._0_4_ = (undefined4)statbuf.st_dev;
  key2.dev._0_4_ = (undefined4)statbuf.st_dev;
  key2.ino._4_4_ = statbuf.st_ino._4_4_;
  pLock = sqlite3HashFind(&lockHash,&key1,0x10);
  if (pLock == (lockInfo *)0x0) {
                    /* Unresolved local var: lockInfo * pOld@[DW_OP_reg0(EAX)] */
    pLock = sqlite3MallocX(0x1c);
    if (pLock != (lockInfo *)0x0) {
      *(undefined4 *)&(pLock->key).dev = (undefined4)key1.dev;
      *(undefined4 *)((int)&(pLock->key).dev + 4) = key1.dev._4_4_;
      *(undefined4 *)&(pLock->key).ino = (undefined4)key1.ino;
      *(undefined4 *)((int)&(pLock->key).ino + 4) = key1.ino._4_4_;
      pLock->nRef = 1;
      pLock->cnt = 0;
      pLock->locktype = 0;
      pvVar4 = sqlite3HashInsert(&lockHash,pLock,0x10,pLock);
      if (pvVar4 == (void *)0x0) goto LAB_000264fb;
      sqlite3FreeX(pLock);
    }
LAB_000265cf:
                    /* Unresolved local var: openCnt * pOld@[DW_OP_reg0(EAX)] */
    bVar1 = true;
  }
  else {
    pLock->nRef = pLock->nRef + 1;
LAB_000264fb:
    bVar1 = false;
    f.pLock = pLock;
    if (&uStack00000000 != (undefined1 *)0x38) {
      pKey = sqlite3HashFind(&openHash,&key2,0x10);
      if (pKey == (openCnt *)0x0) {
        pKey = sqlite3MallocX(0x20);
        if (pKey != (openCnt *)0x0) {
          *(undefined4 *)&(pKey->key).dev = (undefined4)key2.dev;
          *(undefined4 *)((int)&(pKey->key).dev + 4) = key2.dev._4_4_;
          *(undefined4 *)&(pKey->key).ino = (undefined4)key2.ino;
          *(undefined4 *)((int)&(pKey->key).ino + 4) = key2.ino._4_4_;
          pKey->nRef = 1;
          pKey->nLock = 0;
          pKey->nPending = 0;
          pKey->aPending = (int *)0x0;
          pvVar4 = sqlite3HashInsert(&openHash,pKey,0x10,pKey);
          if (pvVar4 == (void *)0x0) goto LAB_00026526;
          sqlite3FreeX(pKey);
        }
        releaseLockInfo(pLock);
        goto LAB_000265cf;
      }
      pKey->nRef = pKey->nRef + 1;
LAB_00026526:
      f.pOpen = pKey;
    }
  }
  sqlite3UnixLeaveMutex();
joined_r0x00026539:
  if (delFlag != 0) {
    unlink(zFilename);
  }
  if (bVar1) {
    close(h);
    iVar2 = 7;
  }
  else {
    f.dirfd = -1;
    f.fullSync = '\0';
    f.locktype = '\0';
    f.offset._0_4_ = 0;
    f.offset._4_4_ = 0;
    f.h = h;
    pOVar3 = sqlite3MallocX(0x20);
    if (pOVar3 == (OsFile *)0x0) {
      close(h);
      sqlite3UnixEnterMutex();
      releaseLockInfo(f.pLock);
      releaseOpenCnt(f.pOpen);
      sqlite3UnixLeaveMutex();
      *pId = (OsFile *)0x0;
      iVar2 = 7;
    }
    else {
      puVar5 = &f;
      pOVar6 = pOVar3;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        pOVar6->pMethod = puVar5->pMethod;
        puVar5 = (unixFile *)&puVar5->pOpen;
        pOVar6 = pOVar6 + 1;
      }
      pOVar3->pMethod = &sqlite3UnixIoMethod;
      *pId = pOVar3;
      iVar2 = 0;
    }
  }
  return iVar2;
}



