/* FUNCTION unixLock @ 000268a8 */

int unixLock(OsFile *id,int locktype)

{
  _func_int_OsFile_ptr_i64 **pp_Var1;
  IoMethod *pIVar2;
  _func_int_OsFile_ptr_i64 *p_Var3;
  _func_int_OsFile_ptr_i64 *p_Var4;
  int iVar5;
  int *piVar6;
  int iVar7;
  lockInfo *pLock;
  int rc;
  flock lock;
  
                    /* Unresolved local var: unixFile * pFile@[???]
                       Unresolved local var: int s@[DW_OP_reg7(EDI)] */
  rc = 0;
  if (locktype <= (int)(uint)*(byte *)&id[4].pMethod) {
    return 0;
  }
  sqlite3UnixEnterMutex();
  pIVar2 = id[2].pMethod;
  p_Var4 = (_func_int_OsFile_ptr_i64 *)(uint)*(byte *)&id[4].pMethod;
  p_Var3 = pIVar2->xTruncate;
  if ((p_Var4 == p_Var3) || (((int)p_Var3 < 3 && (locktype < 2)))) {
    if ((locktype == 1) && (p_Var4 = p_Var3 + -1, p_Var4 < (_func_int_OsFile_ptr_i64 *)0x2)) {
      *(undefined1 *)&id[4].pMethod = 1;
      pIVar2->xSeek = pIVar2->xSeek + 1;
      pp_Var1 = &(id[1].pMethod)->xTruncate;
      *pp_Var1 = *pp_Var1 + 1;
      goto LAB_000269ef;
    }
    lock.l_len._0_4_ = 1;
    lock.l_len._4_4_ = 0;
    lock.l_whence = 0;
    if (locktype != 1) {
      if (locktype != 4) goto LAB_00026928;
      if (*(byte *)&id[4].pMethod < 3) goto LAB_000269a2;
LAB_00026ab3:
      if ((int)pIVar2->xSeek < 2) {
LAB_0002693a:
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
        iVar5 = fcntl((int)id[3].pMethod,0xd,&lock,pIVar2);
        if (iVar5 == 0) goto LAB_00026aa5;
        piVar6 = __errno_location();
        rc = 0x16;
        if (*piVar6 != 0x16) {
          rc = 5;
        }
        if (locktype != 4) goto LAB_000269ef;
      }
      else {
        rc = 5;
      }
      *(undefined1 *)&id[4].pMethod = 3;
      pIVar2->xTruncate = (_func_int_OsFile_ptr_i64 *)0x3;
      goto LAB_000269ef;
    }
LAB_000269a2:
    lock.l_type = (short)(locktype != 1);
    lock.l_start._0_4_ = 0x40000000;
    lock.l_start._4_4_ = 0;
    iVar5 = fcntl((int)id[3].pMethod,0xd,&lock,(uint)(locktype != 1));
    p_Var4 = (_func_int_OsFile_ptr_i64 *)0x0;
    if (iVar5 == 0) {
LAB_00026928:
      if (locktype != 1) {
        if (locktype == 4) goto LAB_00026ab3;
        goto LAB_0002693a;
      }
      lock.l_start._0_4_ = 0x40000002;
      lock.l_start._4_4_ = 0;
      lock.l_len._0_4_ = 0x1fe;
      lock.l_len._4_4_ = 0;
      iVar5 = fcntl((int)id[3].pMethod,0xd,&lock,p_Var4);
      lock.l_start._0_4_ = 0x40000000;
      lock.l_start._4_4_ = 0;
      lock.l_len._0_4_ = 1;
      lock.l_len._4_4_ = 0;
      lock.l_type = 2;
      iVar7 = fcntl((int)id[3].pMethod,0xd,&lock);
      if (iVar7 != 0) {
        rc = 0x80a;
        goto LAB_000269ef;
      }
      if (iVar5 != 0) goto LAB_000269d6;
      *(undefined1 *)&id[4].pMethod = 1;
      pp_Var1 = &(id[1].pMethod)->xTruncate;
      *pp_Var1 = *pp_Var1 + 1;
      pIVar2->xSeek = (_func_int_OsFile_ptr_i64 *)0x1;
LAB_00026aa5:
      *(char *)&id[4].pMethod = (char)locktype;
      pIVar2->xTruncate = (_func_int_OsFile_ptr_i64 *)locktype;
      goto LAB_000269ef;
    }
LAB_000269d6:
    piVar6 = __errno_location();
    rc = 0x16;
    if (*piVar6 == 0x16) goto LAB_000269ef;
  }
  rc = 5;
LAB_000269ef:
  sqlite3UnixLeaveMutex();
  return rc;
}



