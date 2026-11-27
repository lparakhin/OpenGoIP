/* FUNCTION sqlite3UnixOpenReadOnly @ 00026710 */

int sqlite3UnixOpenReadOnly(char *zFilename,OsFile **pId)

{
  int iVar1;
  
                    /* Unresolved local var: int h@[DW_OP_reg0(EAX)] */
  iVar1 = open64(zFilename,0);
  if (iVar1 < 0) {
    return 0xe;
  }
  iVar1 = allocateUnixFile(iVar1,pId,zFilename,0);
  return iVar1;
}



