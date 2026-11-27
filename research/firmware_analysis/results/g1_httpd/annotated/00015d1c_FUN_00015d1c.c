/* 00015d1c FUN_00015d1c */

undefined4 FUN_00015d1c(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  size_t sVar1;
  int __fd;
  FILE *__stream;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_218 [512];
  
  memset(acStack_218,0,0x200);
  sprintf(acStack_218,DAT_00015e48 /* "%s u %d " */,param_1,param_2);
  sVar1 = strlen(acStack_218);
  memcpy(acStack_218 + sVar1,param_3,param_4);
  acStack_218[param_4 + sVar1] = '\n';
  __fd = FUN_00015640(DAT_00015e4c /* "/tmp/mdb.str" */);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_00015e50;
    uVar4 = DAT_00015e60;
  }
  else {
    sVar2 = send(__fd,acStack_218,sVar1 + param_4,0);
    if (sVar2 < 0) {
      __stream = (FILE *)*DAT_00015e50;
      uVar4 = 0x160;
    }
    else {
      iVar3 = FUN_0001570c(__fd,DAT_00015e5c /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00015e54 /* "mdbcli.c" */,DAT_00015e58 /* "mdb_update" */);
      if (-1 < iVar3) {
        close(__fd);
        return 0;
      }
      __stream = (FILE *)*DAT_00015e50;
      uVar4 = DAT_00015e64;
    }
  }
  fprintf(__stream,DAT_00015e5c /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00015e54 /* "mdbcli.c" */,DAT_00015e58 /* "mdb_update" */,uVar4);
  close(__fd);
  return 0xffffffff;
}


