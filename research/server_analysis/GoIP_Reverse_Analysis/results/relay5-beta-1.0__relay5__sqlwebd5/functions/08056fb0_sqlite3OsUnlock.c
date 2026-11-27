/* FUNCTION sqlite3OsUnlock @ 08056fb0 */

int32_t sqlite3OsUnlock(OsFile *id,int32_t locktype)

{
  int *piVar1;
  lockInfo *plVar2;
  openCnt *poVar3;
  int extraout_EAX;
  int iVar4;
  int32_t iVar5;
  flock_conflict *unaff_ESI;
  int32_t rc;
  flock_conflict lock;
  
                    /* Unresolved local var: lockInfo * pLock@[DW_OP_reg3(EBX)] */
  rc = 0;
  iVar5 = 0;
  if (locktype < (int)(uint)id->locktype) {
    sqlite3OsEnterMutex();
    plVar2 = id->pLock;
    if (1 < id->locktype) {
      iVar4 = extraout_EAX;
      if (locktype == 1) {
        lock.l_type = 0;
        lock.l_whence = 0;
        lock.l_start._0_4_ = 0x40000002;
        lock.l_start._4_4_ = 0;
        lock.l_len._0_4_ = 0x1fe;
        lock.l_len._4_4_ = 0;
        iVar4 = fcntl(id->h,0xd,&lock,extraout_EAX);
        if (iVar4 != 0) {
          rc = 10;
        }
      }
      unaff_ESI = &lock;
      lock.l_type = 2;
      lock.l_whence = 0;
      lock.l_start._0_4_ = 0x40000000;
      lock.l_start._4_4_ = 0;
      lock.l_len._0_4_ = 2;
      lock.l_len._4_4_ = 0;
      iVar4 = fcntl(id->h,0xd,unaff_ESI,iVar4);
      if (iVar4 == 0) {
        plVar2->locktype = 1;
      }
      else {
        rc = 10;
      }
    }
    if (locktype == 0) {
                    /* Unresolved local var: openCnt * pOpen@[DW_OP_reg3(EBX)] */
      iVar4 = plVar2->cnt + -1;
      plVar2->cnt = iVar4;
      if (iVar4 == 0) {
        lock.l_type = 2;
        lock.l_whence = 0;
        lock.l_len._0_4_ = 0;
        lock.l_len._4_4_ = 0;
        lock.l_start._0_4_ = 0;
        lock.l_start._4_4_ = 0;
        iVar4 = fcntl(id->h,0xd,&lock,unaff_ESI);
        if (iVar4 == 0) {
          plVar2->locktype = 0;
        }
        else {
          rc = 10;
        }
      }
      poVar3 = id->pOpen;
      iVar4 = poVar3->nLock + -1;
      poVar3->nLock = iVar4;
      if ((iVar4 == 0) && (0 < poVar3->nPending)) {
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)] */
        iVar4 = 0;
        if (0 < poVar3->nPending) {
          do {
            piVar1 = poVar3->aPending + iVar4;
            iVar4 = iVar4 + 1;
            close(*piVar1);
          } while (iVar4 < poVar3->nPending);
        }
        sqlite3FreeX(poVar3->aPending);
        poVar3->nPending = 0;
        poVar3->aPending = (int32_t *)0x0;
      }
    }
    sqlite3OsLeaveMutex();
    id->locktype = (uchar)locktype;
    iVar5 = rc;
  }
  return iVar5;
}



