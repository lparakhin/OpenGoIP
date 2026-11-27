/* 0001cf34 mdb_update */

undefined4 mdb_update(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  size_t sVar1;
  int __fd;
  FILE *__stream;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_224 [512];
  
  memset(acStack_224,0,0x200);
  sprintf(acStack_224,DAT_0001d008 /* %s u %d  */,param_1,param_2);
  sVar1 = strlen(acStack_224);
  memcpy(acStack_224 + sVar1,param_3,param_4);
  acStack_224[sVar1 + param_4] = '\n';
  __fd = FUN_0001c8b8(DAT_0001d00c /* /tmp/mdb.str */);
  if (__fd < 0) {
    __stream = (FILE *)_reent_stderr();
    uVar4 = DAT_0001d010;
  }
  else {
    sVar2 = send(__fd,acStack_224,sVar1 + param_4,0);
    if (sVar2 < 0) {
      __stream = (FILE *)_reent_stderr();
      uVar4 = 0x160;
    }
    else {
      iVar3 = FUN_0001c974(__fd);
      if (-1 < iVar3) {
        close(__fd);
        return 0;
      }
      __stream = (FILE *)_reent_stderr();
      uVar4 = DAT_0001d040;
    }
  }
  fprintf(__stream,DAT_0001d044 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d048 /* mdbcli.c */,DAT_0001d04c /* mdb_update */,uVar4);
  close(__fd);
  return 0xffffffff;
}


