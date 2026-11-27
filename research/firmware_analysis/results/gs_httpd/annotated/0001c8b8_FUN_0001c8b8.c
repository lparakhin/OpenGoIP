/* 0001c8b8 FUN_0001c8b8 */

int FUN_0001c8b8(char *param_1)

{
  int __fd;
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  sockaddr local_8c [7];
  
  __fd = socket(1,1,0);
  if (__fd < 0) {
    __stream = (FILE *)_reent_stderr();
    uVar2 = 0x41;
  }
  else {
    memset(local_8c,0,0x70);
    local_8c[0].sa_family._0_1_ = 1;
    local_8c[0].sa_family._1_1_ = 0;
    strncpy(local_8c[0].sa_data,param_1,0x6b);
    iVar1 = connect(__fd,local_8c,0x70);
    if (-1 < iVar1) {
      return __fd;
    }
    __stream = (FILE *)_reent_stderr(iVar1);
    uVar2 = 0x4c;
  }
  fprintf(__stream,DAT_0001c964 /* %s:%s:%d: SYSTEM ERROR: %m\n */,DAT_0001c968 /* mdbcli.c */,DAT_0001c96c /* mdb_connect */,uVar2);
  return -1;
}


