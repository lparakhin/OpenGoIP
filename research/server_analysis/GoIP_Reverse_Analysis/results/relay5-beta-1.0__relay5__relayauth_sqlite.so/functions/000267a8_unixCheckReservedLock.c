/* FUNCTION unixCheckReservedLock @ 000267a8 */

int unixCheckReservedLock(OsFile *id)

{
  undefined4 extraout_ECX;
  int iVar1;
  flock lock;
  
                    /* Unresolved local var: int r@[DW_OP_reg3(EBX)]
                       Unresolved local var: unixFile * pFile@[???] */
  sqlite3UnixEnterMutex();
  iVar1 = 0;
  if ((int)(id[2].pMethod)->xTruncate < 2) {
    lock.l_whence = 0;
    lock.l_start._0_4_ = 0x40000001;
    lock.l_start._4_4_ = 0;
    lock.l_len._0_4_ = 1;
    lock.l_len._4_4_ = 0;
    lock.l_type = 1;
    fcntl((int)id[3].pMethod,0xc,&lock,extraout_ECX);
    if (lock.l_type != 2) {
      sqlite3UnixLeaveMutex();
      return 1;
    }
  }
  else {
    iVar1 = 1;
  }
  sqlite3UnixLeaveMutex();
  return iVar1;
}



