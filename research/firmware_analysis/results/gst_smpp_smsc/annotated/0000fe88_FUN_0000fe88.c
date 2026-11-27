/* 0000fe88 FUN_0000fe88 */

int FUN_0000fe88(char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000ff04,0x200,DAT_0000ff00 /* "%s=%s" */,param_1,param_2,param_2,param_3);
  iVar1 = FUN_0000fbac(DAT_0000ff04,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_0000fd34(0x200);
  iVar1 = strncmp(DAT_0000ff04,DAT_0000ff08 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


