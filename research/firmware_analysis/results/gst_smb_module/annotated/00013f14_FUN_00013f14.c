/* 00013f14 FUN_00013f14 */

int FUN_00013f14(char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_00013f90,0x200,DAT_00013f8c /* "%s=%s" */,param_1,param_2,param_2,param_3);
  iVar1 = FUN_00013c38(DAT_00013f90,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_00013dc0(0x200);
  iVar1 = strncmp(DAT_00013f90,DAT_00013f94 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


