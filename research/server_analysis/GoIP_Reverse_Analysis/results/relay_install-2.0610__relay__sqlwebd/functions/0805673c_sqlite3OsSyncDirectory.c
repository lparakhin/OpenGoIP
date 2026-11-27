/* FUNCTION sqlite3OsSyncDirectory @ 0805673c */

/* WARNING: Unknown calling convention */

int32_t sqlite3OsSyncDirectory(char *zDirname)

{
  int __fd;
  int32_t iVar1;
  int iVar2;
  
                    /* Unresolved local var: int32_t fd@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t r@[DW_OP_reg3(EBX)] */
  __fd = open64(zDirname,0,0);
  iVar1 = 0xe;
  if (-1 < __fd) {
    iVar2 = fsync(__fd);
    close(__fd);
    iVar1 = ((iVar2 != 0) - 1 & 0xfffffff6) + 10;
  }
  return iVar1;
}



