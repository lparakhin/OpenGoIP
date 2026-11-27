/* FUNCTION sqlite3OsOpenReadWrite @ 08056298 */

int32_t sqlite3OsOpenReadWrite(char *zFilename,OsFile *id,int32_t *pReadonly)

{
  int iVar1;
  int32_t iVar2;
  int *piVar3;
  undefined4 uVar4;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  id->dirfd = -1;
  uVar4 = 0x1a4;
  iVar1 = open64(zFilename,0x42,0x1a4);
  id->h = iVar1;
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    if (*piVar3 == 0x15) {
      return 0xe;
    }
    iVar1 = open64(zFilename,0,uVar4);
    id->h = iVar1;
    if (iVar1 < 0) {
      return 0xe;
    }
    *pReadonly = 1;
  }
  else {
    *pReadonly = 0;
  }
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
  return iVar2;
}



