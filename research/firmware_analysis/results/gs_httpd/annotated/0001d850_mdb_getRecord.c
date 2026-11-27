/* 0001d850 mdb_getRecord */

undefined4 mdb_getRecord(undefined4 param_1,undefined4 param_2,void *param_3,size_t *param_4)

{
  int __fd;
  FILE *pFVar1;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_224 [512];
  
  memset(acStack_224,0,0x200);
  sprintf(acStack_224,DAT_0001d938 /* %s r %d\n */,param_1,param_2);
  __fd = FUN_0001c8b8(DAT_0001d93c /* /tmp/mdb.str */);
  if (__fd < 0) {
    pFVar1 = (FILE *)_reent_stderr();
    uVar4 = DAT_0001d940;
  }
  else {
    __n = strlen(acStack_224);
    sVar2 = send(__fd,acStack_224,__n,0);
    if (sVar2 < 0) {
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001d944 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d948 /* mdbcli.c */,DAT_0001d94c /* mdb_getRecord */,0x25c);
      close(__fd);
      return 0xffffffff;
    }
    memset(param_3,0,*param_4);
    iVar3 = FUN_0001cb40(__fd,param_3,param_4);
    if (-1 < iVar3) {
      close(__fd);
      return 0;
    }
    pFVar1 = (FILE *)_reent_stderr();
    uVar4 = DAT_0001d974;
  }
  fprintf(pFVar1,DAT_0001d978 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d97c /* mdbcli.c */,DAT_0001d980 /* mdb_getRecord */,uVar4);
  return 0xffffffff;
}


