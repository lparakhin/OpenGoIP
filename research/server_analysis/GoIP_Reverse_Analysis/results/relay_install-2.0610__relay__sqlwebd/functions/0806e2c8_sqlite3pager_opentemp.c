/* FUNCTION sqlite3pager_opentemp @ 0806e2c8 */

int32_t sqlite3pager_opentemp(char *zFile,OsFile *fd)

{
  int32_t iVar1;
  int iVar2;
  
                    /* Unresolved local var: int32_t cnt@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  iVar2 = 8;
  sqlite3_opentemp_count = sqlite3_opentemp_count + 1;
  while( true ) {
    sqlite3OsTempFileName(zFile);
    iVar2 = iVar2 + -1;
    iVar1 = sqlite3OsOpenExclusive(zFile,fd,1);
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



