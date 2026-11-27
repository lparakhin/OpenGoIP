/* 00015454 FUN_00015454 */

int FUN_00015454(char *param_1)

{
  int __fd;
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  sockaddr local_80 [7];
  
  __fd = socket(1,1,0);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_00015510;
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
    __stream = (FILE *)*DAT_00015510;
    uVar2 = 0x4c;
  }
  fprintf(__stream,DAT_00015514 /* "%s:%s:%d: SYSTEM ERROR: %m\n" */,DAT_00015518 /* "mdbcli.c" */,DAT_0001551c /* "mdb_connect" */,uVar2);
  return -1;
}


