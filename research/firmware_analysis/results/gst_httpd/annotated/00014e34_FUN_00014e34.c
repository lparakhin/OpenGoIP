/* 00014e34 FUN_00014e34 */

undefined4 FUN_00014e34(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  size_t sVar1;
  int __fd;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_218 [512];
  
  memset(acStack_218,0,0x200);
  sprintf(acStack_218,DAT_00014f24 /* "%s u %d " */,param_1,param_2);
  sVar1 = strlen(acStack_218);
  memcpy(acStack_218 + sVar1,param_3,param_4);
  acStack_218[sVar1 + param_4] = '\n';
  __fd = FUN_00014a78();
  uVar4 = DAT_00014f28;
  if (-1 < __fd) {
    sVar2 = send(__fd,acStack_218,sVar1 + param_4,0);
    if (sVar2 < 0) {
      uVar4 = 0x160;
    }
    else {
      iVar3 = FUN_000149d4(__fd);
      uVar4 = DAT_00014f3c;
      if (-1 < iVar3) {
        close(__fd);
        return 0;
      }
    }
  }
  fprintf((FILE *)*DAT_00014f2c,DAT_00014f30 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00014f34 /* "mdbcli.c" */,DAT_00014f38 /* "mdb_update" */,uVar4);
  close(__fd);
  return 0xffffffff;
}


