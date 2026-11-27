/* 00054b2c FUN_00054b2c */

int FUN_00054b2c(char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_00054ba8,0x200,DAT_00054ba4 /* "%s=%s" */,param_1,param_2,param_2,param_3);
  iVar1 = FUN_00054890(DAT_00054ba8,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_00054a18(0x200);
  iVar1 = strncmp(DAT_00054ba8,DAT_00054bac /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


