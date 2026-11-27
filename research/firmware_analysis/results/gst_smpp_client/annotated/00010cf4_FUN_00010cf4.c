/* 00010cf4 FUN_00010cf4 */

int FUN_00010cf4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00010d58,DAT_00010d54 /* "%%reload" */,param_3,param_4,param_4);
  iVar1 = FUN_00010754(DAT_00010d58,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00010d60 /* "write failed!\n" */,(FILE *)*DAT_00010d5c);
    return -1;
  }
  FUN_000108dc(0x200);
  iVar1 = strncmp(DAT_00010d58,DAT_00010d64 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


