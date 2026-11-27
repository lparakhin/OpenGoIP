/* 00010a30 FUN_00010a30 */

int FUN_00010a30(char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_00010aac,0x200,DAT_00010aa8 /* "%s=%s" */,param_1,param_2,param_2,param_3);
  iVar1 = FUN_00010754(DAT_00010aac,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_000108dc(0x200);
  iVar1 = strncmp(DAT_00010aac,DAT_00010ab0 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


