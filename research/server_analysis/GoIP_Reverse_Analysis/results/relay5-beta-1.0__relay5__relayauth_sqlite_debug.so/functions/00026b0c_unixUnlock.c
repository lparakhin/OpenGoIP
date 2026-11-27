/* FUNCTION unixUnlock @ 00026b0c */

int unixUnlock(OsFile *id,int locktype)

{
  int iVar1;
  IoMethod *pIVar2;
  _func_int_OsFile_ptr_i64 *p_Var3;
  int extraout_EAX;
  undefined4 extraout_EDX;
  int iVar4;
  int rc;
  flock lock;
  
                    /* Unresolved local var: lockInfo * pLock@[DW_OP_reg3(EBX)]
                       Unresolved local var: unixFile * pFile@[???] */
  rc = 0;
  if ((int)(uint)*(byte *)&id[4].pMethod <= locktype) {
    return 0;
  }
  sqlite3UnixEnterMutex();
  pIVar2 = id[2].pMethod;
  if (1 < *(byte *)&id[4].pMethod) {
    iVar4 = extraout_EAX;
    if (locktype == 1) {
      lock.l_type = 0;
      lock.l_whence = 0;
      lock.l_start._0_4_ = 0x40000002;
      lock.l_start._4_4_ = 0;
      lock.l_len._0_4_ = 0x1fe;
      lock.l_len._4_4_ = 0;
      iVar4 = fcntl((int)id[3].pMethod,0xd,&lock,extraout_EDX);
      if (iVar4 != 0) {
        rc = 0x90a;
      }
    }
    lock.l_type = 2;
    lock.l_whence = 0;
    lock.l_start._0_4_ = 0x40000000;
    lock.l_start._4_4_ = 0;
    lock.l_len._0_4_ = 2;
    lock.l_len._4_4_ = 0;
    iVar4 = fcntl((int)id[3].pMethod,0xd,&lock,iVar4);
    if (iVar4 == 0) {
      pIVar2->xTruncate = (_func_int_OsFile_ptr_i64 *)0x1;
    }
    else {
      rc = 0x80a;
    }
  }
  if (locktype == 0) {
                    /* Unresolved local var: openCnt * pOpen@[DW_OP_reg3(EBX)] */
    p_Var3 = pIVar2->xSeek;
    pIVar2->xSeek = p_Var3 + -1;
    if (p_Var3 + -1 == (_func_int_OsFile_ptr_i64 *)0x0) {
      lock.l_type = 2;
      lock.l_whence = 0;
      lock.l_len._0_4_ = 0;
      lock.l_len._4_4_ = 0;
      lock.l_start._0_4_ = 0;
      lock.l_start._4_4_ = 0;
      iVar4 = fcntl((int)id[3].pMethod,0xd,&lock,0);
      if (iVar4 == 0) {
        pIVar2->xTruncate = (_func_int_OsFile_ptr_i64 *)0x0;
      }
      else {
        rc = 0x80a;
      }
    }
    pIVar2 = id[1].pMethod;
    p_Var3 = pIVar2->xTruncate;
    pIVar2->xTruncate = p_Var3 + -1;
    if ((p_Var3 + -1 == (_func_int_OsFile_ptr_i64 *)0x0) && (0 < (int)pIVar2->xSync)) {
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)] */
      iVar4 = 0;
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        close(*(int *)(pIVar2->xSetFullSync + iVar1));
      } while (iVar4 < (int)pIVar2->xSync);
      free(pIVar2->xSetFullSync);
      pIVar2->xSync = (_func_int_OsFile_ptr_int *)0x0;
      pIVar2->xSetFullSync = (_func_void_OsFile_ptr_int *)0x0;
    }
  }
  sqlite3UnixLeaveMutex();
  *(undefined1 *)&id[4].pMethod = (undefined1)locktype;
  return rc;
}



