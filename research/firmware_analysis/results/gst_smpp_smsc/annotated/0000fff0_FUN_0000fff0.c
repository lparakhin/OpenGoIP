/* 0000fff0 FUN_0000fff0 */

int FUN_0000fff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00010054,DAT_00010050 /* "%%apply" */,param_3,param_4,param_4);
  iVar1 = FUN_0000fbac(DAT_00010054,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0001005c /* "write failed!\n" */,(FILE *)*DAT_00010058);
    return -1;
  }
  FUN_0000fd34(0x200);
  iVar1 = strncmp(DAT_00010054,DAT_00010060 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


