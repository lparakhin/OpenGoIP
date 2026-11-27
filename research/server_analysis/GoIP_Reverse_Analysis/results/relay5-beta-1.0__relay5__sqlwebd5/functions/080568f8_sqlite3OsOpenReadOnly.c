/* FUNCTION sqlite3OsOpenReadOnly @ 080568f8 */

int32_t sqlite3OsOpenReadOnly(char *zFilename,OsFile *id)

{
  int iVar1;
  int32_t iVar2;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  id->dirfd = -1;
  iVar1 = open64(zFilename,0);
  id->h = iVar1;
  iVar2 = 0xe;
  if (-1 < iVar1) {
    sqlite3OsEnterMutex();
    iVar2 = findLockInfo(id->h,&id->pLock,&id->pOpen);
    sqlite3OsLeaveMutex();
    if (iVar2 == 0) {
      id->locktype = '\0';
      id->isOpen = '\x01';
      iVar2 = 0;
    }
    else {
      close(id->h);
      iVar2 = 7;
    }
  }
  return iVar2;
}



