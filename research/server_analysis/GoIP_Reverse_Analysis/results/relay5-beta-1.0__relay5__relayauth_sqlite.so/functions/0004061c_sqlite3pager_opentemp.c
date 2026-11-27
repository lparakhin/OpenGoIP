/* FUNCTION sqlite3pager_opentemp @ 0004061c */

int __regparm3 sqlite3pager_opentemp(char *zFile,OsFile **pFd)

{
  int iVar1;
  int iVar2;
  
                    /* Unresolved local var: int cnt@[DW_OP_reg3(EBX)]
                       Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  iVar2 = 8;
  while( true ) {
    sqlite3UnixTempFileName(zFile);
    iVar2 = iVar2 + -1;
    iVar1 = sqlite3UnixOpenExclusive(zFile,pFd,1);
    if (iVar2 < 1) {
      return iVar1;
    }
    if (iVar1 == 0) break;
    if (iVar1 == 7) {
      return 7;
    }
  }
  return 0;
}



