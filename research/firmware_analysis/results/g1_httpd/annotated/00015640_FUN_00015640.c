/* 00015640 FUN_00015640 */

int FUN_00015640(char *param_1)

{
  int __fd;
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  sockaddr local_80 [7];
  
  __fd = socket(1,1,0);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_000156fc;
    uVar2 = 0x41;
  }
  else {
    memset(local_80,0,0x70);
    local_80[0].sa_family._0_1_ = 1;
    local_80[0].sa_family._1_1_ = 0;
    strncpy(local_80[0].sa_data,param_1,0x6b);
    iVar1 = connect(__fd,local_80,0x70);
    if (-1 < iVar1) {
      return __fd;
    }
    __stream = (FILE *)*DAT_000156fc;
    uVar2 = 0x4c;
  }
  fprintf(__stream,DAT_00015700 /* "%s:%s:%d: SYSTEM ERROR: %m\n" */,DAT_00015704 /* "mdbcli.c" */,DAT_00015708 /* "mdb_connect" */,uVar2);
  return -1;
}


