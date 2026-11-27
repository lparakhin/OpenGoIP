/* 00023748 FUN_00023748 */

int FUN_00023748(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_000237d0,0x200,DAT_000237cc /* "%s=%s" */,param_1,param_2);
  iVar1 = FUN_00023524(DAT_000237d0,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_000235e8(DAT_000237d0,0x200);
  iVar1 = strncmp(DAT_000237d0,DAT_000237d4 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


