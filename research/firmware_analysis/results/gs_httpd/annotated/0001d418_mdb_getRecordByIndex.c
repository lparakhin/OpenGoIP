/* 0001d418 mdb_getRecordByIndex */

undefined4
mdb_getRecordByIndex
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,size_t *param_5)

{
  int __fd;
  FILE *pFVar1;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_228 [512];
  
  memset(acStack_228,0,0x200);
  sprintf(acStack_228,DAT_0001d508 /* %s g %s %d\n */,param_1,param_2,param_3);
  __fd = FUN_0001c8b8(DAT_0001d50c /* /tmp/mdb.str */);
  if (__fd < 0) {
    pFVar1 = (FILE *)_reent_stderr();
    uVar4 = DAT_0001d510;
  }
  else {
    __n = strlen(acStack_228);
    sVar2 = send(__fd,acStack_228,__n,0);
    if (sVar2 < 0) {
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001d518 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d51c /* mdbcli.c */,DAT_0001d520 /* mdb_getRecordByIndex */,DAT_0001d514);
      close(__fd);
      return 0xffffffff;
    }
    memset(param_4,0,*param_5);
    iVar3 = FUN_0001cb40(__fd,param_4,param_5);
    if (-1 < iVar3) {
      close(__fd);
      return 0;
    }
    pFVar1 = (FILE *)_reent_stderr();
    uVar4 = DAT_0001d548;
  }
  fprintf(pFVar1,DAT_0001d54c /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d550 /* mdbcli.c */,DAT_0001d554 /* mdb_getRecordByIndex */,uVar4);
  return 0xffffffff;
}


