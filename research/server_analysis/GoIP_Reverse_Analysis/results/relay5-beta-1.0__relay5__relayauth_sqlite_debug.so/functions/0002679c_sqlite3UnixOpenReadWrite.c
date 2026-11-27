/* FUNCTION sqlite3UnixOpenReadWrite @ 0002679c */

int sqlite3UnixOpenReadWrite(char *zFilename,OsFile **pId,int *pReadonly)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
                    /* Unresolved local var: int h@[DW_OP_reg0(EAX)] */
  uVar3 = 0x1a4;
  iVar1 = open64(zFilename,0x42,0x1a4);
  if (-1 < iVar1) {
    *pReadonly = 0;
    iVar1 = allocateUnixFile(iVar1,pId,zFilename,0);
    return iVar1;
  }
  piVar2 = __errno_location();
  if (*piVar2 != 0x15) {
    iVar1 = open64(zFilename,0,uVar3);
    if (-1 < iVar1) {
      *pReadonly = 1;
      iVar1 = allocateUnixFile(iVar1,pId,zFilename,0);
      return iVar1;
    }
  }
  return 0xe;
}



