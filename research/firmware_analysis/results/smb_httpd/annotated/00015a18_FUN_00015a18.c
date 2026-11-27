/* 00015a18 FUN_00015a18 */

undefined4 FUN_00015a18(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  FILE *__stream;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char local_210 [512];
  
  memset(local_210,0,0x200);
  sprintf(local_210,DAT_00015b14 /* "%s d %d\n" */,param_1,param_2);
  __fd = FUN_00015454(DAT_00015b18 /* "/tmp/mdb.str" */);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_00015b1c;
    uVar3 = 0x138;
  }
  else {
    __n = strlen(local_210);
    sVar1 = send(__fd,local_210,__n,0);
    if (sVar1 < 0) {
      __stream = (FILE *)*DAT_00015b1c;
      uVar3 = DAT_00015b2c;
    }
    else {
      iVar2 = FUN_00015520(__fd,DAT_00015b20 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00015b24 /* "mdbcli.c" */,DAT_00015b28 /* "mdb_delete" */);
      if (-1 < iVar2) {
        close(__fd);
        return 0;
      }
      __stream = (FILE *)*DAT_00015b1c;
      uVar3 = 0x144;
    }
  }
  fprintf(__stream,DAT_00015b20 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00015b24 /* "mdbcli.c" */,DAT_00015b28 /* "mdb_delete" */,uVar3);
  close(__fd);
  return 0xffffffff;
}


