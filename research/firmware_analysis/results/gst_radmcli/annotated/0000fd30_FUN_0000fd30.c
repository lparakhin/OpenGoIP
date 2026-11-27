/* 0000fd30 FUN_0000fd30 */

int FUN_0000fd30(char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000fdac,0x200,DAT_0000fda8 /* "%s=%s" */,param_1,param_2,param_2,param_3);
  iVar1 = FUN_0000fa94(DAT_0000fdac,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_0000fc1c(0x200);
  iVar1 = strncmp(DAT_0000fdac,DAT_0000fdb0 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


