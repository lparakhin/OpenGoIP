/* FUNCTION sqlite3UnixOpenExclusive @ 00026750 */

int sqlite3UnixOpenExclusive(char *zFilename,OsFile **pId,int delFlag)

{
  int iVar1;
  
                    /* Unresolved local var: int h@[DW_OP_reg0(EAX)] */
  iVar1 = open64(zFilename,0xc2,0x1a4);
  if (iVar1 < 0) {
    return 0xe;
  }
  iVar1 = allocateUnixFile(iVar1,pId,zFilename,delFlag);
  return iVar1;
}



