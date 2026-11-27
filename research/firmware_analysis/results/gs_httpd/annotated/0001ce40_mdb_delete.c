/* 0001ce40 mdb_delete */

undefined4 mdb_delete(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  FILE *__stream;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_21c [512];
  
  memset(acStack_21c,0,0x200);
  sprintf(acStack_21c,DAT_0001ceec /* %s d %d\n */,param_1,param_2);
  __fd = FUN_0001c8b8(DAT_0001cef0 /* /tmp/mdb.str */);
  if (__fd < 0) {
    __stream = (FILE *)_reent_stderr();
    uVar3 = 0x138;
  }
  else {
    __n = strlen(acStack_21c);
    sVar1 = send(__fd,acStack_21c,__n,0);
    if (sVar1 < 0) {
      __stream = (FILE *)_reent_stderr();
      uVar3 = DAT_0001cef4;
    }
    else {
      iVar2 = FUN_0001c974(__fd);
      if (-1 < iVar2) {
        close(__fd);
        return 0;
      }
      __stream = (FILE *)_reent_stderr();
      uVar3 = 0x144;
    }
  }
  fprintf(__stream,DAT_0001cf24 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001cf28 /* mdbcli.c */,DAT_0001cf2c /* mdb_delete */,uVar3);
  close(__fd);
  return 0xffffffff;
}


