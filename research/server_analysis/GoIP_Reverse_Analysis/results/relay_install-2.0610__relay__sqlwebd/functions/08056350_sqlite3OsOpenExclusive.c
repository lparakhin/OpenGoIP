/* FUNCTION sqlite3OsOpenExclusive @ 08056350 */

int32_t sqlite3OsOpenExclusive(char *zFilename,OsFile *id,int32_t delFlag)

{
  int iVar1;
  int32_t iVar2;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  iVar1 = access(zFilename,0);
  iVar2 = 0xe;
  if (iVar1 != 0) {
    id->dirfd = -1;
    iVar1 = open64(zFilename,0xc2,0x1a4,iVar1);
    id->h = iVar1;
    iVar2 = 0xe;
    if (-1 < iVar1) {
      sqlite3OsEnterMutex();
      iVar2 = findLockInfo(id->h,&id->pLock,&id->pOpen);
      sqlite3OsLeaveMutex();
      if (iVar2 == 0) {
        id->locktype = '\0';
        id->isOpen = '\x01';
        if (delFlag != 0) {
          unlink(zFilename);
        }
        iVar2 = 0;
      }
      else {
        close(id->h);
        unlink(zFilename);
        iVar2 = 7;
      }
    }
  }
  return iVar2;
}



