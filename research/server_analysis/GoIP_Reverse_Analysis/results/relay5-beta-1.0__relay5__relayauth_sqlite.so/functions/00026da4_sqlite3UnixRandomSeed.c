/* FUNCTION sqlite3UnixRandomSeed @ 00026da4 */

int sqlite3UnixRandomSeed(char *zBuf)

{
  int __fd;
  __pid_t _Var1;
  time_t t;
  
  memset(zBuf,0,0x100);
                    /* Unresolved local var: int pid@[???]
                       Unresolved local var: int fd@[DW_OP_reg3(EBX)] */
  __fd = open64("/dev/urandom",0);
  if (__fd < 0) {
    time(&t);
    *(time_t *)zBuf = t;
    _Var1 = getpid();
    *(__pid_t *)(zBuf + 4) = _Var1;
    return 0;
  }
  read(__fd,zBuf,0x100);
  close(__fd);
  return 0;
}



