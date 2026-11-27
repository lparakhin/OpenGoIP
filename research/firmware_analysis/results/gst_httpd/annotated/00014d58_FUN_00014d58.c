/* 00014d58 FUN_00014d58 */

undefined4 FUN_00014d58(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_210 [512];
  
  memset(acStack_210,0,0x200);
  sprintf(acStack_210,DAT_00014e1c /* "%s d %d\n" */,param_1,param_2);
  __fd = FUN_00014a78();
  if (__fd < 0) {
    uVar3 = 0x138;
  }
  else {
    __n = strlen(acStack_210);
    sVar1 = send(__fd,acStack_210,__n,0);
    uVar3 = DAT_00014e20;
    if (-1 < sVar1) {
      iVar2 = FUN_000149d4(__fd);
      if (-1 < iVar2) {
        close(__fd);
        return 0;
      }
      uVar3 = 0x144;
    }
  }
  fprintf((FILE *)*DAT_00014e24,DAT_00014e28 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00014e2c /* "mdbcli.c" */,DAT_00014e30 /* "mdb_delete" */,uVar3);
  close(__fd);
  return 0xffffffff;
}


