/* FUNCTION sqlite3OsLock @ 08056868 */

int32_t sqlite3OsLock(OsFile *id,int32_t locktype)

{
  int32_t *piVar1;
  byte bVar2;
  lockInfo *plVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_ECX;
  uint uVar8;
  uint extraout_EDX;
  int32_t s;
  int32_t rc;
  flock_conflict lock;
  
                    /* Unresolved local var: lockInfo * pLock@[DW_OP_reg7(EDI)] */
  rc = 0;
  plVar3 = id->pLock;
  if (locktype <= (int)(uint)id->locktype) {
    return 0;
  }
  sqlite3OsEnterMutex();
  bVar2 = id->locktype;
  uVar4 = (uint)bVar2;
  uVar8 = plVar3->locktype;
  if ((uVar4 != uVar8) && ((2 < (int)uVar8 || (1 < locktype)))) {
    rc = 5;
    goto LAB_080568bb;
  }
  if ((locktype == 1) && (uVar4 = uVar8 - 1, uVar4 < 2)) {
    id->locktype = '\x01';
    plVar3->cnt = plVar3->cnt + 1;
    piVar1 = &id->pOpen->nLock;
    *piVar1 = *piVar1 + 1;
    goto LAB_080568bb;
  }
  lock.l_len._0_4_ = 1;
  lock.l_len._4_4_ = 0;
  lock.l_whence = 0;
  if ((locktype == 1) || ((locktype == 4 && (bVar2 < 3)))) {
    lock.l_type = (short)(locktype != 1);
    lock.l_start._0_4_ = 0x40000000;
    lock.l_start._4_4_ = 0;
    iVar5 = fcntl(id->h,0xd,&lock,CONCAT31((int3)((uint)extraout_ECX >> 8),bVar2));
    uVar4 = 0;
    uVar8 = extraout_EDX;
    if (iVar5 != 0) {
      piVar6 = __errno_location();
      rc = ((*piVar6 == 0x16) - 1 & 0xffffffef) + 0x16;
      goto LAB_080568bb;
    }
  }
  if (locktype == 1) {
    lock.l_start._0_4_ = 0x40000002;
    lock.l_start._4_4_ = 0;
    lock.l_len._0_4_ = 0x1fe;
    lock.l_len._4_4_ = 0;
    iVar5 = fcntl(id->h,0xd,&lock,uVar8);
    lock.l_start._0_4_ = 0x40000000;
    lock.l_start._4_4_ = 0;
    lock.l_len._0_4_ = 1;
    lock.l_len._4_4_ = 0;
    lock.l_type = 2;
    iVar7 = fcntl(id->h,0xd,&lock);
    if (iVar7 != 0) {
      rc = 10;
      goto LAB_080568bb;
    }
    if (iVar5 != 0) goto LAB_0805692f;
    id->locktype = '\x01';
    piVar1 = &id->pOpen->nLock;
    *piVar1 = *piVar1 + 1;
    plVar3->cnt = 1;
  }
  else if ((locktype == 4) && (1 < plVar3->cnt)) {
    rc = 5;
  }
  else {
    lock.l_type = 1;
    if (locktype == 2) {
      lock.l_start._0_4_ = 0x40000001;
      lock.l_start._4_4_ = 0;
    }
    else if (locktype == 4) {
      lock.l_start._0_4_ = 0x40000002;
      lock.l_start._4_4_ = 0;
      lock.l_len._0_4_ = 0x1fe;
      lock.l_len._4_4_ = 0;
    }
    iVar5 = fcntl(id->h,0xd,&lock,uVar4);
    if (iVar5 != 0) {
LAB_0805692f:
      piVar6 = __errno_location();
      rc = ((*piVar6 == 0x16) - 1 & 0xffffffef) + 0x16;
    }
  }
  if (rc == 0) {
    id->locktype = (uchar)locktype;
    plVar3->locktype = locktype;
  }
  else if (locktype == 4) {
    id->locktype = '\x03';
    plVar3->locktype = 3;
  }
LAB_080568bb:
  sqlite3OsLeaveMutex();
  return rc;
}



