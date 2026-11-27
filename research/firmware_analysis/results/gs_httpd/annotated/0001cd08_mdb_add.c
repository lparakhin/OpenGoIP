/* 0001cd08 mdb_add */

undefined4 mdb_add(undefined4 param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int __fd;
  FILE *pFVar2;
  ssize_t sVar3;
  int iVar4;
  undefined4 uVar5;
  char acStack_220 [512];
  
  memset(acStack_220,0,0x200);
  sprintf(acStack_220,DAT_0001cde8 /* %s a  */,param_1);
  sVar1 = strlen(acStack_220);
  memcpy(acStack_220 + sVar1,param_2,param_3);
  acStack_220[sVar1 + param_3] = '\n';
  __fd = FUN_0001c8b8(DAT_0001cdec /* /tmp/mdb.str */);
  if (__fd < 0) {
    pFVar2 = (FILE *)_reent_stderr();
    fprintf(pFVar2,DAT_0001cdf4 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001cdf8 /* mdbcli.c */,DAT_0001cdfc /* mdb_add */,DAT_0001cdf0);
  }
  else {
    sVar3 = send(__fd,acStack_220,sVar1 + param_3 + 1,0);
    if (sVar3 < 0) {
      pFVar2 = (FILE *)_reent_stderr();
      uVar5 = 0x120;
    }
    else {
      iVar4 = FUN_0001c974(__fd);
      if (-1 < iVar4) {
        close(__fd);
        return 0;
      }
      pFVar2 = (FILE *)_reent_stderr();
      uVar5 = DAT_0001ce2c;
    }
    fprintf(pFVar2,DAT_0001ce30 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001ce34 /* mdbcli.c */,DAT_0001ce38 /* mdb_add */,uVar5);
    close(__fd);
  }
  return 0xffffffff;
}


