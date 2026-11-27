/* 00015190 FUN_00015190 */

int FUN_00015190(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_21c [512];
  undefined4 local_1c;
  
  local_1c = 0x200;
  memset(acStack_21c,0,0x200);
  sprintf(acStack_21c,DAT_000152a0 /* "%s c %s %d\n" */,param_1,param_2,param_3);
  iVar1 = FUN_00014a78();
  uVar4 = DAT_000152a4;
  if (-1 < iVar1) {
    __n = strlen(acStack_21c);
    sVar2 = send(iVar1,acStack_21c,__n,0);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_000152a8,DAT_000152ac /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_000152b0 /* "mdbcli.c" */,DAT_000152b4 /* "mdb_getRecordNoByIndex" */,0x1bc);
      close(iVar1);
      return -1;
    }
    memset(acStack_21c,0,0x200);
    iVar3 = FUN_00014824(iVar1,acStack_21c,&local_1c);
    uVar4 = DAT_000152b8;
    if (-1 < iVar3) {
      close(iVar1);
      iVar1 = atoi(acStack_21c);
      return iVar1;
    }
  }
  fprintf((FILE *)*DAT_000152a8,DAT_000152ac /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_000152b0 /* "mdbcli.c" */,DAT_000152b4 /* "mdb_getRecordNoByIndex" */,uVar4);
  return -1;
}


