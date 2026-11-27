/* 0001cbe0 mdb_create */

undefined4 mdb_create(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  FILE *pFVar1;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  char acStack_21c [512];
  
  memset(acStack_21c,0,0x200);
  sprintf(acStack_21c,DAT_0001ccb4 /* %s c %s\n */,param_1,param_2);
  __fd = FUN_0001c8b8(DAT_0001ccb8 /* /tmp/mdb.str */);
  if (__fd < 0) {
    pFVar1 = (FILE *)_reent_stderr();
    fprintf(pFVar1,DAT_0001ccbc /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001ccc0 /* mdbcli.c */,DAT_0001ccc4 /* mdb_create */,0xfa);
  }
  else {
    __n = strlen(acStack_21c);
    sVar2 = send(__fd,acStack_21c,__n,0);
    if (sVar2 < 0) {
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001ccc8 /* %s:%s:%d: SYSTEM ERROR: %m\n */,DAT_0001ccc0 /* mdbcli.c */,DAT_0001ccc4 /* mdb_create */,0xff);
    }
    else {
      iVar3 = FUN_0001c974(__fd);
      if (-1 < iVar3) {
        close(__fd);
        return 0;
      }
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001ccf8 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001ccfc /* mdbcli.c */,DAT_0001cd00 /* mdb_create */,0x104);
      close(__fd);
    }
  }
  return 0xffffffff;
}


