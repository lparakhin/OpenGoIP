/* 000152bc FUN_000152bc */

undefined4
FUN_000152bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,size_t *param_5)

{
  int __fd;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_220 [516];
  
  memset(acStack_220,0,0x200);
  sprintf(acStack_220,DAT_000153c8 /* "%s g %s %d\n" */,param_1,param_2,param_3);
  __fd = FUN_00014a78();
  uVar3 = DAT_000153cc;
  if (-1 < __fd) {
    __n = strlen(acStack_220);
    sVar1 = send(__fd,acStack_220,__n,0);
    if (sVar1 < 0) {
      fprintf((FILE *)*DAT_000153d8,DAT_000153d4 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_000153dc /* "mdbcli.c" */,DAT_000153e0 /* "mdb_getRecordByIndex" */,DAT_000153d0);
      close(__fd);
      return 0xffffffff;
    }
    memset(param_4,0,*param_5);
    iVar2 = FUN_00014824(__fd,param_4,param_5);
    uVar3 = DAT_000153e4;
    if (-1 < iVar2) {
      close(__fd);
      return 0;
    }
  }
  fprintf((FILE *)*DAT_000153d8,DAT_000153d4 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_000153dc /* "mdbcli.c" */,DAT_000153e0 /* "mdb_getRecordByIndex" */,uVar3);
  return 0xffffffff;
}


