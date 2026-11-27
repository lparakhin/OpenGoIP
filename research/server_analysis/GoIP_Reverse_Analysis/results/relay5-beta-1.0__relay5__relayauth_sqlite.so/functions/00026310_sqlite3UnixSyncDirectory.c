/* FUNCTION sqlite3UnixSyncDirectory @ 00026310 */

/* WARNING: Unknown calling convention */

int sqlite3UnixSyncDirectory(char *zDirname)

{
  int __fd;
  uint uVar1;
  int iVar2;
  
                    /* Unresolved local var: int fd@[DW_OP_reg6(ESI)]
                       Unresolved local var: int r@[DW_OP_reg3(EBX)] */
  __fd = open64(zDirname,0,0);
  uVar1 = 0xe;
  if (-1 < __fd) {
    iVar2 = fsync(__fd);
    close(__fd);
    uVar1 = ~-(uint)(iVar2 == 0) & 0x50a;
  }
  return uVar1;
}



