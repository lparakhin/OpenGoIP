/* 0001d19c mdb_getRecordNo */

int mdb_getRecordNo(undefined4 param_1)

{
  int iVar1;
  FILE *pFVar2;
  size_t __n;
  ssize_t sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_220;
  char acStack_21c [512];
  
  local_220 = 0x200;
  memset(acStack_21c,0,0x200);
  sprintf(acStack_21c,DAT_0001d280 /* %s n \n */,param_1);
  iVar1 = FUN_0001c8b8(DAT_0001d284 /* /tmp/mdb.str */);
  if (iVar1 < 0) {
    pFVar2 = (FILE *)_reent_stderr();
    uVar5 = DAT_0001d288;
  }
  else {
    __n = strlen(acStack_21c);
    sVar3 = send(iVar1,acStack_21c,__n,0);
    if (sVar3 < 0) {
      pFVar2 = (FILE *)_reent_stderr();
      fprintf(pFVar2,DAT_0001d290 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d294 /* mdbcli.c */,DAT_0001d298 /* mdb_getRecordNo */,DAT_0001d28c);
      close(iVar1);
      return -1;
    }
    memset(acStack_21c,0,0x200);
    iVar4 = FUN_0001cb40(iVar1,acStack_21c,&local_220);
    if (-1 < iVar4) {
      close(iVar1);
      iVar1 = atoi(acStack_21c);
      return iVar1;
    }
    pFVar2 = (FILE *)_reent_stderr();
    uVar5 = DAT_0001d2c0;
  }
  fprintf(pFVar2,DAT_0001d2c4 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d2c8 /* mdbcli.c */,DAT_0001d2cc /* mdb_getRecordNo */,uVar5);
  return -1;
}


