/* 00014a78 FUN_00014a78 */

int FUN_00014a78(void)

{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  sockaddr local_80 [7];
  
  __fd = socket(1,1,0);
  if (__fd < 0) {
    uVar2 = 0x41;
  }
  else {
    memset(local_80,0,0x6e);
    local_80[0].sa_family = 1;
    strncpy(local_80[0].sa_data,DAT_00014b10 /* "/tmp/mdb.str" */,0x6b);
    iVar1 = connect(__fd,local_80,0x6e);
    if (-1 < iVar1) {
      return __fd;
    }
    uVar2 = 0x4c;
  }
  fprintf((FILE *)*DAT_00014b14,DAT_00014b18 /* "%s:%s:%d: SYSTEM ERROR: %m\n" */,DAT_00014b1c /* "mdbcli.c" */,DAT_00014b20 /* "mdb_connect" */,uVar2);
  return -1;
}


