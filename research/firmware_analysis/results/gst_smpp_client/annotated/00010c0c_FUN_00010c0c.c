/* 00010c0c FUN_00010c0c */

int FUN_00010c0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00010c70,DAT_00010c6c /* "%%save" */,param_3,param_4,param_4);
  iVar1 = FUN_00010754(DAT_00010c70,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00010c78 /* "write failed!\n" */,(FILE *)*DAT_00010c74);
    return -1;
  }
  FUN_000108dc(0x200);
  iVar1 = strncmp(DAT_00010c70,DAT_00010c7c /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


