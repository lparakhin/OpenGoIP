/* 00010c80 FUN_00010c80 */

int FUN_00010c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00010ce4,DAT_00010ce0 /* "%%reset" */,param_3,param_4,param_4);
  iVar1 = FUN_00010754(DAT_00010ce4,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00010cec /* "write failed!\n" */,(FILE *)*DAT_00010ce8);
    return -1;
  }
  FUN_000108dc(0x200);
  iVar1 = strncmp(DAT_00010ce4,DAT_00010cf0 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


