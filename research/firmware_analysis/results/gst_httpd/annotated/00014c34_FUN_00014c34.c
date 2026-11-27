/* 00014c34 FUN_00014c34 */

undefined4 FUN_00014c34(undefined4 param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int __fd;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_218 [516];
  
  memset(acStack_218,0,0x200);
  sprintf(acStack_218,DAT_00014d3c /* "%s a " */,param_1);
  sVar1 = strlen(acStack_218);
  memcpy(acStack_218 + sVar1,param_2,param_3);
  acStack_218[sVar1 + param_3] = '\n';
  __fd = FUN_00014a78();
  if (__fd < 0) {
    fprintf((FILE *)*DAT_00014d48,DAT_00014d44 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00014d4c /* "mdbcli.c" */,DAT_00014d50 /* "mdb_add" */,DAT_00014d40);
  }
  else {
    sVar2 = send(__fd,acStack_218,sVar1 + param_3 + 1,0);
    if (sVar2 < 0) {
      uVar4 = 0x120;
    }
    else {
      iVar3 = FUN_000149d4(__fd);
      uVar4 = DAT_00014d54;
      if (-1 < iVar3) {
        close(__fd);
        return 0;
      }
    }
    fprintf((FILE *)*DAT_00014d48,DAT_00014d44 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00014d4c /* "mdbcli.c" */,DAT_00014d50 /* "mdb_add" */,uVar4);
    close(__fd);
  }
  return 0xffffffff;
}


