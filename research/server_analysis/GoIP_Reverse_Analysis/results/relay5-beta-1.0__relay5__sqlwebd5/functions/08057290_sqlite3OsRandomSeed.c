/* FUNCTION sqlite3OsRandomSeed @ 08057290 */

int32_t sqlite3OsRandomSeed(char *zBuf)

{
  int __fd;
  __pid_t _Var1;
  
                    /* Unresolved local var: void * __s@[???] */
  memset(zBuf,0,0x100);
                    /* Unresolved local var: int32_t pid@[???]
                       Unresolved local var: int32_t fd@[DW_OP_reg3(EBX)] */
  __fd = open64("/dev/urandom",0);
  if (__fd < 0) {
    time((time_t *)zBuf);
    _Var1 = getpid();
    *(__pid_t *)(zBuf + 4) = _Var1;
  }
  else {
    read(__fd,zBuf,0x100);
    close(__fd);
  }
  return 0;
}



