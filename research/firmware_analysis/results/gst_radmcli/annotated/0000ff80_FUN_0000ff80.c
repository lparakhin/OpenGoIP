/* 0000ff80 FUN_0000ff80 */

int FUN_0000ff80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0000ffe4,DAT_0000ffe0 /* "%%reset" */,param_3,param_4,param_4);
  iVar1 = FUN_0000fa94(DAT_0000ffe4,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000ffec /* "write failed!\n" */,(FILE *)*DAT_0000ffe8);
    return -1;
  }
  FUN_0000fc1c(0x200);
  iVar1 = strncmp(DAT_0000ffe4,DAT_0000fff0 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


