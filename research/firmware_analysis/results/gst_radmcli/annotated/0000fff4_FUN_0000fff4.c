/* 0000fff4 FUN_0000fff4 */

int FUN_0000fff4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00010058,DAT_00010054 /* "%%reload" */,param_3,param_4,param_4);
  iVar1 = FUN_0000fa94(DAT_00010058,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00010060 /* "write failed!\n" */,(FILE *)*DAT_0001005c);
    return -1;
  }
  FUN_0000fc1c(0x200);
  iVar1 = strncmp(DAT_00010058,DAT_00010064 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


