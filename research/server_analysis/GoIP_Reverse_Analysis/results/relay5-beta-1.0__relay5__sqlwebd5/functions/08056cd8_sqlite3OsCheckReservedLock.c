/* FUNCTION sqlite3OsCheckReservedLock @ 08056cd8 */

int32_t sqlite3OsCheckReservedLock(OsFile *id)

{
  uint uVar1;
  flock_conflict lock;
  
                    /* Unresolved local var: int32_t r@[DW_OP_reg3(EBX)] */
  sqlite3OsEnterMutex();
  uVar1 = (uint)(1 < id->pLock->locktype);
  if (uVar1 == 0) {
    lock.l_whence = 0;
    lock.l_start._0_4_ = 0x40000001;
    lock.l_start._4_4_ = 0;
    lock.l_len._0_4_ = 1;
    lock.l_len._4_4_ = 0;
    lock.l_type = 1;
    fcntl(id->h,0xc,&lock,id->pLock);
    if (lock.l_type != 2) {
      uVar1 = 1;
    }
  }
  sqlite3OsLeaveMutex();
  return uVar1;
}



