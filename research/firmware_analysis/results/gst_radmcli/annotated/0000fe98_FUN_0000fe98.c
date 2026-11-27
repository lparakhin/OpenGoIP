/* 0000fe98 FUN_0000fe98 */

int FUN_0000fe98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0000fefc,DAT_0000fef8 /* "%%apply" */,param_3,param_4,param_4);
  iVar1 = FUN_0000fa94(DAT_0000fefc,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000ff04 /* "write failed!\n" */,(FILE *)*DAT_0000ff00);
    return -1;
  }
  FUN_0000fc1c(0x200);
  iVar1 = strncmp(DAT_0000fefc,DAT_0000ff08 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


